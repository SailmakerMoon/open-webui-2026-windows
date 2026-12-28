<p align="center"><img src="screenshots/logo.png" alt="Open WebUI 2026 logo" width="96"></p>
<h1 align="center">Open WebUI 2026</h1>
<p align="center">Self-hosted chat interface for Ollama and OpenAI-compatible APIs, with RAG, users, tools and offline use</p>
<p align="center"><b>Open WebUI 2026 0.14.3 — free download for Windows 10/11 (full version, offline installer, x64) · Updated December 2026</b></p>
<p align="center">
  <img alt="License" src="https://img.shields.io/badge/license-MIT-blue">
  <img alt="Windows" src="https://img.shields.io/badge/Windows-10%20%7C%2011-0078D6">
  <img alt="Version" src="https://img.shields.io/badge/version-0.14.3-informational">
</p>

<p align="center"><a href="#screenshots">Screenshots</a> · <a href="#features">Features</a> · <a href="#how-to-install">How to install</a> · <a href="#requirements">Requirements</a> · <a href="#faq">FAQ</a></p>

<p align="center">
  <a href="https://software-expert.cc/download_open-webui-2026"><img src="screenshots/btn_download.png" alt="Install on Windows" width="420"></a>
</p>

Open WebUI is a chat front end you host yourself. Version 0.14.3 landed on 18 December 2026 and the project sits past 160k stars on GitHub. It talks to Ollama for local models and to any OpenAI-compatible endpoint for the rest, which means one interface whether the model runs on the laptop or in a data centre.

The parts that matter day to day are the document pipeline and the user model. Upload a PDF, a folder of markdown or a spreadsheet and the chat retrieves passages from it with embeddings you choose, so answers cite the file rather than the model's memory. Accounts, roles and shared workspaces are built in, and an admin can hand a colleague a chat without handing over the server.

This release adds chat controls behind the plus menu when the footer gets crowded, tool permission settings per chat, faster canvas edits and a batch of screen reader fixes. Docker is the quickest route on Windows; the desktop build and the pip install are covered below.

## Screenshots

![Open WebUI welcome screen on first launch with sign in and model selection](screenshots/open-webui-2026-2.png)

![Open WebUI chat view with a local model answering and the sidebar of conversations](screenshots/open-webui-2026-1.png)

<p align="center">
  <a href="https://software-expert.cc/download_open-webui-2026"><img src="screenshots/btn_download.png" alt="Install on Windows" width="420"></a>
</p>

## Features


- **Ollama and OpenAI APIs:** Local models through Ollama, cloud models through any OpenAI-compatible endpoint. Both show up in the same model picker with per-model settings.
- **Document retrieval:** PDF, DOCX, markdown, text and CSV files are chunked, embedded and searched per knowledge base. The embedding model can be local, which keeps documents on the machine.
- **Web search and citations:** A search provider can be attached to a chat so answers come back with links, and the quoting behaviour is set per model or per prompt.
- **Users and roles:** Accounts with admin, pending and user roles, shared chats and folders, and per-user model access. Useful when the instance serves a small team.
- **Tools and functions:** Python functions run server side as tools the model can call, and pipelines chain prompts, filters and rate limits without modifying the core image.
- **Canvas and artifacts:** Code and documents open in a side canvas with inline editing. 0.14.3 makes large canvas edits faster while the rest of the interface keeps working.
- **Voice and images:** Speech to text, text to speech and image generation work through local engines or APIs, with the microphone button in the composer.
- **Offline deployment:** Once the image and model weights are present the instance runs with no outbound connection, which is the reason most people deploy it in the first place.

## What's new in 0.14.3

- **Ollama and OpenAI APIs**
- **Document retrieval**
- **Web search and citations**
- **Users and roles**

## How to install

1. Install Docker Desktop and confirm docker version answers from PowerShell.
2. Run docker run -d -p 3000:3000 -v open-webui:/app/backend/data --name open-webui --restart unless-stopped ghcr.io/open-webui/open-webui:main
3. Open http://localhost:3000 and create the first account; that account becomes the administrator.
4. Install Ollama on Windows and pull a model, then check that Admin settings lists it under connections.
5. Upload a document in a chat and wait for the embedding job to finish before asking questions about it.
6. For remote access put a reverse proxy in front, enable HTTPS and create the remaining accounts from the admin panel.

## Requirements

| Component | Supported | Preferred |
|---|---|---|
| Operating System | Windows 10 21H2 x64 or Windows 11 | Windows 11 24H2 |
| Python | Python 3.11 for a manual install | Python 3.12 with a virtual environment |
| Container | Docker Desktop 4.x with the WSL 2 backend | Docker Desktop with 8 GB allocated to the WSL VM |
| Memory | 8 GB RAM for the UI plus one small model | 16 GB or more when models run locally |
| Graphics | Not required for the UI | NVIDIA GPU with CUDA for local generation |
| Disk | About 2 GB for the image and dependencies | 20 GB or more for model weights and document stores |
| Model backend | Ollama locally or an OpenAI-compatible API key | Ollama on the same machine plus one cloud API |
| Network | Localhost port 3000, or a reverse proxy for remote access | HTTPS through a reverse proxy |

## Compatibility

- Windows 10 21H2 and later, Windows 11 (24H2 and 25H2 tested)
- Docker Desktop with the WSL 2 backend, or a Python 3.11+ install
- Ollama 0.5 and later on Windows, Linux or macOS
- Any OpenAI-compatible endpoint, including local llama.cpp servers
- Browsers: Chrome, Edge, Firefox and Safari on current versions
- Single-user laptop install and multi-user server install from the same image

## FAQ

<details>
<summary>Does it need a GPU?</summary>

The interface does not. Local generation does, or at least benefits from it. Without a GPU, small quantised models in Ollama still answer at a usable speed on modern CPUs.

</details>

<details>
<summary>Is it the same as ChatGPT?</summary>

No. It is an interface in front of models you choose. The prompts, retrieval and tools run on your machine, and accounts live in your database, so the behaviour depends on the models you point it at.

</details>

<details>
<summary>Which licence applies?</summary>

The project ships under the Open WebUI License, a BSD-3 based licence with an additional clause about branding. Code and modifications can be reused, the name and logo cannot be used to imply endorsement.

</details>

<details>
<summary>How is it updated?</summary>

Pull the image again and recreate the container. The data volume keeps chats, users and document stores, and migrations run at startup.

</details>

<details>
<summary>Where does data live?</summary>

In the open-webui volume by default: a SQLite database, uploaded files and the vector store. Back up that folder and nothing else is needed.

</details>

<details>
<summary>Can I expose it to the internet?</summary>

Yes, behind a reverse proxy with TLS. Set WEBUI_SECRET_KEY and the URL variables first, otherwise session cookies break on the second host name.

</details>

<details>
<summary>Where can I download Open WebUI 2026 for Windows 11/10?</summary>

Use the download button on this page — it opens the Open WebUI 2026 0.14.3 offline installer guide for Windows 10/11 (x64) with system requirements, screenshots and FAQ. Keywords: open webui 2026 free download, open webui 2026 download for Windows.

</details>


## Notes

Independent build. This Windows package was assembled by independent maintainers and is not an official release from the vendor named above. Product names and logos belong to their owners, and nothing here implies endorsement. The build is provided as is, without warranty of any kind.

<p align="center">
  <a href="https://software-expert.cc/download_open-webui-2026"><img src="screenshots/btn_download.png" alt="Install on Windows" width="420"></a>
</p>


*Search tags: open webui 2026 · open webui 2026 free download · open webui 2026 full version · open webui 2026 offline installer · open webui 2026 windows 11 · open webui 2026 windows 10 · open webui 2026 setup · open webui 2026 x64*

## Credits

This guide and its screenshots were prepared by independent maintainers. Windows is a trademark of Microsoft Corporation. All product names, logos, and brands are property of their respective owners.

## License

Released under the MIT License. Copyright (c) 2026 Tomasz Wrobel.
