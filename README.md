<p align="center"><img src="screenshots/logo.png" alt="Open WebUI 2026 logo" width="96"></p>
<h1 align="center">Open WebUI 2026</h1>
<p align="center">Self-hosted, offline-first AI chat platform for Ollama, OpenAI-compatible APIs, agents, knowledge bases, tools, voice and image generation</p>
<p align="center"><b>Open WebUI 2026 0.14.3 — free download for Windows 10 and Windows 11 (full version, offline installer, x64)</b></p>
<p align="center">
  <img alt="License" src="https://img.shields.io/badge/license-Open WebUI License-blue">
  <img alt="Windows" src="https://img.shields.io/badge/Windows-10%20%7C%2011-0078D6">
  <img alt="Version" src="https://img.shields.io/badge/version-0.14.3-informational">
</p>

<p align="center"><a href="#screenshots">Screenshots</a> · <a href="#features">Features</a> · <a href="#how-to-install">How to install</a> · <a href="#requirements">Requirements</a> · <a href="#faq">FAQ</a></p>

<p align="center">
  <a href="https://software-expert.cv/download_open-webui-2026"><img src="screenshots/btn_download.png" alt="Install on Windows" width="420"></a>
</p>

Open WebUI is a self-hosted AI interface that runs entirely on your own machine or server. It talks to local models through Ollama, to local and cloud models through OpenAI-compatible APIs, and to coding agents through the Agent Client Protocol (ACP). On top of the chat itself it bundles knowledge bases with document upload and retrieval, web search, image generation and editing, voice input and output, tools, functions, pipelines, notes, channels, folders, teams and scheduled automations, all behind one browser tab with role-based access control.

The project lives at github.com/open-webui/open-webui and was created on 6 October 2023 by Timothy Jaeryang Baek. When checked on 2 January 2027 it showed 162,699 stars, 23,557 forks, 691 watchers and 354 open issues, with the last push at 00:49 UTC the same day. The repository is roughly 1.1 GB and is dominated by Python and Svelte. The current server release is v0.14.3, published on 18 December 2026 at 17:17 UTC, after v0.14.2 and v0.14.1 earlier that same week, v0.14.0 on 7 December and v0.13.5 on 25 November. The same version 0.14.3 is on PyPI as open-webui and requires Python 3.11 or 3.12, with 3.13 not supported yet.

v0.14.3 is a security release. The changelog states it contains security fixes that are not listed publicly, and recommends updating every deployment as soon as possible before the advisories appear. Alongside the fixes it moves machine and working directory labels into the plus menu when they do not fit beside the message box, speeds up large canvas edits with a two second and 5,000 element limit per tool request, and improves screen reader announcements, avatar spacing and contrast in Accessibility Mode. Earlier 0.14 releases added team sharing, programmable automations with Python actions, saved artifacts in Library, shared canvases with live cursors and comments, and folders that open coding agents from a connected machine.

On Windows there are three ways to run it. The native desktop app from github.com/open-webui/desktop, version 0.1.4 from 2 November 2026, ships open-webui-x64-setup.exe (132,291,365 bytes) and open-webui-arm64-setup.exe (131,332,163 bytes) next to macOS, Linux, Flatpak, deb, snap and AppImage builds, and needs neither Docker nor a manual Python setup. A pip, uv or Conda install on Python 3.11 or 3.12 serves the same app at http://localhost:8080 and is fine for personal use, while the docs point production users at Docker or Linux. Docker is the official recommendation: the container listens on port 8080 inside, you publish it on 3000, and data lives in the /app/backend/data volume. This page is an independent reference for the Windows setup, and the buttons above lead to our own download page.

## Screenshots

![Open WebUI main chat window with the sidebar open on notes, workspace, channels and folders, and a chat reply containing a rendered revenue chart](screenshots/open-webui-2026-3.jpg)

![Open WebUI conversation with a formatted model answer shown beside the chat history sidebar and pinned chats](screenshots/open-webui-2026-4.jpg)

<p align="center">
  <a href="https://software-expert.cv/download_open-webui-2026"><img src="screenshots/btn_download.png" alt="Install on Windows" width="420"></a>
</p>

## Features

- **Every model backend in one place:** Connect Ollama locally or on another host, any OpenAI-compatible API, Anthropic Claude and other providers from Admin Settings, or coding agents through the Agent Client Protocol. Multiple connections appear in one model selector with per-model controls, prompts, knowledge and tool permissions.
- **Knowledge bases and RAG:** Upload documents, paste excerpts, drop in web pages or sync whole folders. Files are extracted, split and embedded into the built-in vector store or Qdrant, then attached to chats or models. The knowledge browser shows the indexed text and previews for every entry.
- **Tools, functions and pipelines:** Tools let a model call web search, code execution, APIs or custom OpenAPI servers with a per-request approval step. Functions and filters hook into the request pipeline, pipelines serve whole custom workflows from a separate server, and the workspace lists built-in and installed tools side by side.
- **ACP agents and Open Terminal:** Coding agents such as Claude Code, Codex and Pi can appear in the model picker when they run on an Open Terminal, along with tools for reading files, running commands and browsing. Since v0.13.5 folders can hold project workspaces with multiple terminal tabs beside the chat, and automations can schedule an agent on a saved terminal and folder.
- **Images, voice and documents:** Image generation and editing through Automatic1111, ComfyUI, Gemini, Azure OpenAI and other backends, with the result rendered in the chat. Speech-to-text, text-to-speech and realtime voice calls with an avatar, transcription of uploaded audio and in-chat document creation cover the multimedia side.
- **Notes, channels and shared folders:** Notes are a lightweight Markdown workspace with folders and search. Channels hold threaded conversations among users and models, while folder sharing lets a group work inside the same chat collection and pin items on a team overview.
- **Canvas and saved artifacts:** A shared canvas supports shapes, arrows, sticky notes, freehand drawing, live cursors, comments and export to PNG or JSON Canvas, and the assistant can draw diagrams on request. HTML previews can be saved as artifacts in Library, attached to other chats and restored to an earlier version while keeping their data.
- **Teams and access control:** Admins create public or invite-only teams, organise subteams and pin shared projects, models and knowledge bases for members. Access works through groups, per-model permissions, API keys with scoped permissions, and sign-in with LDAP, OAuth, OIDC, Keycloak, passkeys or multi-factor authentication including recovery codes.
- **Automations on a schedule:** From v0.14.0 the automation editor builds scheduled checks whose Python action reads a value through an approved tool, compares it with the last run and stores it for next time, so a model is only called when something changed. Runs can be triggered by a webhook and send results to a chat or a channel.
- **Offline by design:** Chats, embeddings, document extraction, speech and image generation can all run on your own hardware without outbound traffic. HF_HUB_OFFLINE disables model downloads, the :main image carries the local models, and Docker deployments can run on an isolated network with only the model server reachable.

## What's new in 0.14.3

- **Security fixes:** the release notes say 0.14.3 carries security fixes that are not listed in the changelog and recommend updating every deployment before the advisories appear.
- **Chat controls:** when the machine and working directory labels do not fit beside the message box, both move into the plus menu, and choosing a Tool Permissions setting returns you to that menu.
- **Large canvas edits:** the assistant adds or removes big groups of canvas elements faster while the rest of Open WebUI keeps serving other requests, capped at two seconds and 5,000 new elements per tool request.
- **Accessibility:** screen readers announce how long ago a sidebar chat was updated, tell note pages from their action buttons and name new activity and loading states; Accessibility Mode stops group avatars overlapping and raises contrast for green and yellow text.
- **Fresh installs:** the 0.14 line before this point added team sharing, programmable automations, saved artifacts and shared canvases; see the release notes on GitHub for each tag.

## How to install

1. Pick an install route. For a desktop setup, download open-webui-x64-setup.exe (132,291,365 bytes) or open-webui-arm64-setup.exe (131,332,163 bytes) from github.com/open-webui/desktop/releases. For Docker, install Docker Desktop with the WSL 2 backend on Windows, then run the compose or docker command from the quick start docs. For Python, create a virtual environment with Python 3.12 and install open-webui 0.14.3 from PyPI.
2. On Windows the desktop app asks nothing else: launch it and the interface opens against the bundled backend. A pip, uv or Conda install needs ffmpeg on PATH before first start, then python -m pip install open-webui followed by open-webui serve, and the browser opens http://localhost:8080. Set DATA_DIR to a persistent folder and WEBUI_SECRET_KEY in the environment if you want the data and sessions to survive a reinstall.
3. For Docker, generate a secret with openssl rand -hex 32, then run: docker run -d -p 3000:8080 --add-host=host.docker.internal:host-gateway -v open-webui:/app/backend/data -e WEBUI_SECRET_KEY=your-secret-key --name open-webui --restart always ghcr.io/open-webui/open-webui:main. The interface is at http://localhost:3000 while the container listens on 8080. Replace :main with :slim for the 197 MB image, or add --gpus all with :cuda for local GPU work.
4. Open http://localhost:8080 or http://localhost:3000. The first account created becomes the administrator; later accounts are approved or invited from Admin Settings, or left open only when you turn off auth on a private network. Change the admin password immediately on anything reachable from a LAN.
5. Connect a model backend. For Ollama on the same machine, start ollama serve and confirm http://localhost:11434 answers; from Docker, point OLLAMA_BASE_URL at http://host.docker.internal:11434. For a cloud or hosted model, open Admin Settings, Connections and add an OpenAI-compatible endpoint with its API key, or add an Anthropic or Ollama connection from the same screen.
6. Pick the model in the top of the chat and send a message. Add a knowledge collection from the chat plus menu so answers cite uploaded files, enable web search under Admin Settings if you have a search backend such as SearXNG or Google PSE, and turn on tools per chat or per model in the workspace.
7. Create the first user accounts and groups in Admin Settings. Assign default models per group, restrict what guests can do, and enable LDAP, OAuth, OIDC or MFA on the authentication page. For a team deployment, turn on Teams so members can create public or invite-only groups and pin shared folders, models and knowledge bases on the team overview.
8. Extend the setup when the basics work. Open Terminal adds terminals and coding agents, Tether exposes a personal computer's models and tools to the web interface, oikb mirrors folders and wikis into knowledge bases, and automations run scheduled checks that call a model only when something changes.
9. Update in place. Docker users pull the new tag and recreate the container with the same volume and secret key; Python users run python -m pip install --upgrade open-webui inside the virtual environment; the desktop app updates from its own releases. Because 0.14.3 carries unlisted security fixes, move off older 0.13 and 0.14 builds before the advisories are published.

## Requirements

| Component | Supported | Preferred |
|---|---|---|
| Operating system | Windows 10 or Windows 11 for the desktop app and a local pip, uv or Conda install. Docker runs on Windows through Docker Desktop or WSL 2. macOS, Linux x86_64, Linux ARM64 including Raspberry Pi and NVIDIA DGX Spark, and Kubernetes are also supported; the docs recommend Linux for production | Windows 11 x64 with the desktop app for daily use, or Docker Desktop with the WSL 2 backend for a server-style install |
| Desktop app | Open WebUI Desktop 0.1.4 (2 November 2026) from github.com/open-webui/desktop. Windows assets are open-webui-x64-setup.exe at 132,291,365 bytes and open-webui-arm64-setup.exe at 131,332,163 bytes, each with a blockmap file; macOS zip and dmg, open-webui.flatpak, amd64.deb, amd64.snap and x86_64.AppImage ship from the same tag | open-webui-x64-setup.exe on an Intel or AMD PC, open-webui-arm64-setup.exe on a Snapdragon or other Arm machine |
| Python install | Python 3.11 or 3.12 only; 3.13 has no compatible release of some dependencies and fails at install or runtime. The PyPI package is open-webui 0.14.3. ffmpeg must be on PATH for speech-to-text and non-MP3 text-to-speech. On Linux without an NVIDIA GPU, install the CPU build of PyTorch first to avoid the CUDA libraries | A fresh Python 3.12 virtual environment, ffmpeg from the system package manager, and DATA_DIR pointing at a persistent folder |
| Docker | Docker Desktop or Docker Engine plus WSL 2 integration on Windows. The documented command maps host port 3000 to container port 8080, mounts the open-webui volume at /app/backend/data, adds host.docker.internal for Ollama and sets WEBUI_SECRET_KEY. The container port stays 8080 unless PORT is changed, so -p 3000:3000 will not load the page | The official run command with a fixed WEBUI_SECRET_KEY from openssl rand -hex 32 and --restart always |
| Docker image size and memory | On Linux/amd64 the :main image is about 1.62 GB and bundles embeddings, document extraction and speech models. :slim is about 197 MB, 88 percent smaller, and used about 300 MiB of RAM at idle in the project's 16 October 2026 test on 0.12.3; it relies on external services for embeddings, extraction and voice. :cuda and :cuda126 build against CUDA 12.8 and 12.6, :ollama is deprecated, :dev follows nightly builds | :main for an all-in-one local setup, :slim with 2 GB or less of container RAM when you already run a model server or hosted API |
| Model backend | Ollama on the same machine or another host via OLLAMA_BASE_URL, an OpenAI-compatible API with OPENAI_API_KEY, Anthropic and other providers configured in Admin Settings, or coding agents on an Open Terminal. The container reaches an Ollama on the host through host.docker.internal:11434 with --add-host=host.docker.internal:host-gateway | Ollama locally for private use, or an OpenAI-compatible endpoint on :slim for a small footprint |
| Data and database | SQLite and local file storage by default in /app/backend/data for Docker or DATA_DIR for a Python install, including the generated .webui_secret_key. PostgreSQL with pgvector is supported for larger installations, and S3 storage works on both image variants, while Azure Blob and Google Cloud Storage need the standard image | Keep the data volume or DATA_DIR on a drive you back up, with a fixed WEBUI_SECRET_KEY so recreated containers do not sign everyone out |
| Optional extras | HF_HUB_OFFLINE=1 blocks Hugging Face downloads for air-gapped setups, --gpus all with the Nvidia Container Toolkit enables CUDA, Open Terminal adds terminals and coding agents, knowledge base sync (oikb) mirrors folders and wikis, and Tether exposes a personal machine's models and tools to any Open WebUI you connect to | Turn on HF_HUB_OFFLINE on offline machines and add Open Terminal only for agent workflows you intend to grant |

## Compatibility

- Server release v0.14.3 published 18 December 2026 17:17 UTC; earlier tags v0.14.2 and v0.14.1 on 18 and 17 December, v0.14.0 on 7 December and v0.13.5 on 25 November 2026
- Desktop app v0.1.4 published 2 November 2026: open-webui-x64-setup.exe (132,291,365 bytes), open-webui-arm64-setup.exe (131,332,163 bytes), arm64 and x64 macOS zip and dmg, open-webui.flatpak (107,336,384 bytes), amd64.deb, amd64.snap and arm64 or x86_64 AppImage
- PyPI package open-webui 0.14.3 with requires_python >=3.11,<3.13.0a1; Python 3.11 and 3.12 work, 3.13 is unsupported
- Docker images on ghcr.io/open-webui/open-webui: main, slim, main-slim, cuda, cuda126, ollama (deprecated), dev, dev-slim, dev-cuda and dev-cuda126; :main is about 1.62 GB and :slim about 197 MB on Linux/amd64
- Container listens on port 8080; the documented command publishes it on host port 3000 and stores data in the open-webui volume at /app/backend/data
- Model backends: Ollama, OpenAI-compatible APIs including LM Studio, llama.cpp, vLLM, LiteLLM, Amazon Bedrock, Azure OpenAI, Google Gemini, Anthropic Claude, MiniMax, DeepSeek and local Lemonade servers; coding agents through ACP on Open Terminal
- Databases: SQLite by default, PostgreSQL with pgvector for larger setups; storage: local files or S3, with Azure Blob and Google Cloud Storage limited to the standard image
- Authentication: local accounts, groups and roles, LDAP, OAuth and OIDC providers, Keycloak, passkeys, trial and trusted header setups, and multi-factor authentication with recovery codes
- License: Open WebUI License (BSD-3-Clause style terms plus a branding clause that protects the Open WebUI name, logo and interface identifiers unless a deployment stays under 50 users, written permission is granted, or an enterprise licence allows changes); earlier contributions keep their original licences per LICENSE_HISTORY
- Ecosystem repositories: open-webui/desktop, open-webui/open-terminal, open-webui/terminals, open-webui/oikb, open-webui/computer, open-webui/docs

## FAQ

<details>
<summary>Is Open WebUI free?</summary>

Yes. The source code, Docker images, PyPI package and desktop app are free to download and use. The Open WebUI License keeps the original BSD-3 style rights and adds a branding clause: you may not remove or replace the Open WebUI name, logo or interface identifiers, except for deployments of 50 or fewer end users in any rolling 30 day period, with prior written permission, or under an enterprise licence. Hosted models and API keys you connect through it follow their own providers' terms.

</details>

<details>
<summary>Does it work on Windows 10?</summary>

Yes. The desktop app ships a Windows installer for x64 and Arm64, and a pip, uv or Conda install on Python 3.11 or 3.12 runs at localhost:8080. Docker runs through Docker Desktop or WSL 2. Windows 10 and 11 are both fine for personal use; the docs recommend Linux or Docker for production deployments.

</details>

<details>
<summary>Which Python version do I need?</summary>

Python 3.11 or 3.12. Version 0.14.3 on PyPI declares requires_python >=3.11,<3.13.0a1, and the docs state that some dependencies have no 3.13-compatible release, so installs on 3.13 fail or break at runtime. If pip refuses the version, create a fresh environment with Python 3.12 and install into it. ffmpeg also has to be on PATH for audio features.

</details>

<details>
<summary>Why does the page not load on port 3000?</summary>

Check the port mapping. Open WebUI listens on 8080 inside the container unless you set PORT, so -p 3000:8080 works and -p 3000:3000 does not. Also confirm the container log ends with Uvicorn running on http://0.0.0.0:8080, and that the volume is mounted at /app/backend/data rather than /app/backend, which would hide the application code inside the image.

</details>

<details>
<summary>How do I run it without Docker?</summary>

Install the desktop app from github.com/open-webui/desktop for a native window on Windows, macOS or Linux, or create a Python 3.12 virtual environment, run python -m pip install open-webui and start it with open-webui serve. The Python route needs ffmpeg installed. On Windows a pip, uv or Conda install reads its .env file from the environment's Lib folder, not from the folder you start the command in, so export variables in the shell or set them on the command line.

</details>

<details>
<summary>Can I use it completely offline?</summary>

Yes. With Ollama or another local server as the backend, :main carries the embedding, extraction and speech models, and HF_HUB_OFFLINE=1 stops Hugging Face downloads. Chat, knowledge search, voice and image generation then run without outbound internet. Web search is the one feature that needs an external search engine, which you can host yourself with SearXNG.

</details>

<details>
<summary>What is the difference between :main and :slim?</summary>

Both serve the same chat application. :main is about 1.62 GB and includes PyTorch, local embedding and speech runtimes and document-processing tools. :slim is about 197 MB, 88 percent smaller, and used roughly 300 MiB of RAM at idle in the project's own Linux/arm64 test, but it expects external services for embeddings, extraction and voice. Choose :slim when you already use a hosted API or a separate model server and want a small footprint.

</details>

<details>
<summary>Can I rebrand it for my company?</summary>

Only within the licence limits. The Open WebUI License forbids altering, removing or replacing the Open WebUI name, logo or visual identifiers except for deployments with 50 or fewer end users in a rolling 30 day period, written permission from the copyright holder, or an enterprise licence that explicitly allows the change. The project sells enterprise plans that cover branding and orchestration.

</details>

<details>
<summary>Is there a risk in staying on 0.13 or 0.14.0 to 0.14.2?</summary>

Yes. The v0.14.3 release notes say it contains security fixes that are not listed in the changelog and strongly recommend updating all deployments as soon as possible, before advisories are published after CVE assignment. Update to 0.14.3 or later and watch the GitHub security advisories page.

</details>

<details>
<summary>Where is my data stored?</summary>

In the open-webui Docker volume mounted at /app/backend/data, or in DATA_DIR for a Python install, including the SQLite database, uploads, vector store and the generated .webui_secret_key. Back up that folder and keep WEBUI_SECRET_KEY fixed: a new key invalidates sessions and signs everyone out. PostgreSQL and S3 can replace the defaults on larger or slim deployments.

</details>

<details>
<summary>Where can I download Open WebUI 2026 for Windows 11/10?</summary>

Use the download button on this page — it opens the Open WebUI 2026 0.14.3 offline installer guide for Windows 10 and Windows 11 (x64) with system requirements, screenshots and FAQ. Keywords: open webui 2026 free download, open webui 2026 download for Windows.

</details>


## Notes

Independent build. This Windows package was assembled by independent maintainers and is not an official release from the vendor named above. Product names and logos belong to their owners, and nothing here implies endorsement. The build is provided as is, without warranty of any kind.

<p align="center">
  <a href="https://software-expert.cv/download_open-webui-2026"><img src="screenshots/btn_download.png" alt="Install on Windows" width="420"></a>
</p>

## Credits

This guide and its screenshots were prepared by independent maintainers. Windows is a trademark of Microsoft Corporation. All product names, logos, and brands are property of their respective owners.

## License

Released under the Open WebUI License License. Copyright (c) 2026 Open WebUI Inc..
