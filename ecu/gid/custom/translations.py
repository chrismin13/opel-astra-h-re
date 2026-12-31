"""Translations for all custom GID Delta 8.0.0 texts across all 13 stock GID languages.

Language IDs match stock 8.0.0 `language_now` (0x010418A8, bitmask 0x37FF):
  0  Deutsch (DE)     4  Français (FR)    8  Norsk (NO)     12 Türkçe (TR)
  1  English (EN)     5  Italiano (IT)    9  Suomi (FI)     13 Polski (PL)
  2  Español (ES)     6  Svenska (SV)    10  Dansk (DA)
  3  Nederlands (NL)  7  Português (PT)  (11 unused -> English fallback)

Run `python3 -m ecu.gid.custom.translations` to verify every glyph and pixel width against stock 8.0.0 fonts.
"""
from tools.gid_assets import Assets

LANGS = (0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 12, 13)
LANG_NAMES = {
    0: "DE", 1: "EN", 2: "ES", 3: "NL", 4: "FR", 5: "IT",
    6: "SV", 7: "PT", 8: "NO", 9: "FI", 10: "DA", 12: "TR", 13: "PL",
}

# (enum_name, font_index, max_px_width)
# Font indices: 0 = FONT_13, 1 = FONT_16, 2 = FONT_23
SPEC = [
    ("TR_NONE",           1, 144),   # 0 = sentinel (unused by Section.name_id)
    ("TR_SPORT_MENU",     1,  45),   # BC menu line (stock max 43 px)
    ("TR_SPORT_TITLE",    1, 115),   # BC top bar title
    ("TR_SPORT_ON",       2, 144),   # FONT_23 (w=146)
    ("TR_SPORT_OFF",      2, 144),   # FONT_23 (w=146)
    ("TR_ECU_ACTIVE",     1, 144),   # FONT_16 (w=146)
    ("TR_ECU_NORMAL",     1, 144),   # FONT_16 (w=146)
    ("TR_CLICK_TOGGLE",   1, 144),   # FONT_16 (w=146)
    ("TR_SERVICE_MENU",   1,  45),   # BC menu line
    ("TR_SERVICE_TITLE",  1, 115),   # BC top bar title
    ("TR_OIL_SVC_IN",     1, 144),   # FONT_16 (w=146)
    ("TR_OIL_SVC",        1, 144),   # FONT_16 (w=146)
    ("TR_OIL_LIFE",       1, 108),   # FONT_16 + "100 %" (~35 px) <= 144
    ("TR_DUE_OR_NO_DATA", 1, 144),   # FONT_16 (w=146)
    ("TR_DOOM_NOT_INST",  1, 146),   # FONT_16 (w=148)
    ("TR_DOOM_PARKED",    1, 146),   # FONT_16 (w=148)
    ("TR_DOOM_HOLD_BC",   1, 146),   # FONT_16 (w=148)
    ("TR_DOOM_START",     1, 146),   # FONT_16 (w=148)
    ("TR_NO",             1,  60),   # BUTTON text (w=63)
    ("TR_YES",            1,  60),   # BUTTON text (w=63)
    ("TR_LOADING",        1,  60),   # BUTTON text (w=63)
    ("TR_AUTOCLOSE_MENU", 1,  56),   # Settings checkbox entry (stock max 55 px)
    ("TR_AC_ON_0",        1, 117),   # Settings 0x16 right pane line 0 (stock max 115 px)
    ("TR_AC_ON_1",        1, 117),
    ("TR_AC_ON_2",        1, 117),
    ("TR_AC_ON_3",        1, 117),
    ("TR_AC_OFF_0",       1, 117),
    ("TR_AC_OFF_1",       1, 117),
    ("TR_AC_OFF_2",       1, 117),
    ("TR_AC_OFF_3",       1, 117),
    ("TR_PER_BAR",        1, 104),   # BC 1/2 first line: "500 m" (~38 px) + suffix <= 144
]

STRINGS = {
    # 0: Deutsch
    0: {
        "TR_NONE":           "",
        "TR_SPORT_MENU":     "Sport",
        "TR_SPORT_TITLE":    "Sport-Modus",
        "TR_SPORT_ON":       "SPORT EIN",
        "TR_SPORT_OFF":      "SPORT AUS",
        "TR_ECU_ACTIVE":     "ECU: AKTIV",
        "TR_ECU_NORMAL":     "ECU: Normal",
        "TR_CLICK_TOGGLE":   "Drücken: ein/aus",
        "TR_SERVICE_MENU":   "Service",
        "TR_SERVICE_TITLE":  "Service",
        "TR_OIL_SVC_IN":     "Ölservice in",
        "TR_OIL_SVC":        "Ölservice",
        "TR_OIL_LIFE":       "Ölleben ",
        "TR_DUE_OR_NO_DATA": "Fällig / k. Daten",
        "TR_DOOM_NOT_INST":  "Nicht installiert",
        "TR_DOOM_PARKED":    "Nur im Stand",
        "TR_DOOM_HOLD_BC":   "BC halten: Ende",
        "TR_DOOM_START":     "Doom starten?",
        "TR_NO":             "Nein",
        "TR_YES":            "Ja",
        "TR_LOADING":        "Lädt...",
        "TR_AUTOCLOSE_MENU": "Fenst.zu",
        "TR_AC_ON_0":        "Fenster zu beim",
        "TR_AC_ON_1":        "Verriegeln.",
        "TR_AC_ON_2":        "2x drücken:",
        "TR_AC_ON_3":        "Abbrechen.",
        "TR_AC_OFF_0":       "Fenster-Auto",
        "TR_AC_OFF_1":       "ist aus.",
        "TR_AC_OFF_2":       "Taste halten",
        "TR_AC_OFF_3":       "zum Schließen.",
        "TR_PER_BAR":        " pro Balken",
    },
    # 1: English
    1: {
        "TR_NONE":           "",
        "TR_SPORT_MENU":     "Sport",
        "TR_SPORT_TITLE":    "Sport Mode",
        "TR_SPORT_ON":       "SPORT ON",
        "TR_SPORT_OFF":      "SPORT OFF",
        "TR_ECU_ACTIVE":     "ECU: ACTIVE",
        "TR_ECU_NORMAL":     "ECU: Normal",
        "TR_CLICK_TOGGLE":   "Click to toggle",
        "TR_SERVICE_MENU":   "Service",
        "TR_SERVICE_TITLE":  "Service",
        "TR_OIL_SVC_IN":     "Oil service in",
        "TR_OIL_SVC":        "Oil service",
        "TR_OIL_LIFE":       "Oil life ",
        "TR_DUE_OR_NO_DATA": "Due, or no data",
        "TR_DOOM_NOT_INST":  "Not installed",
        "TR_DOOM_PARKED":    "Only when parked",
        "TR_DOOM_HOLD_BC":   "Hold BC to leave",
        "TR_DOOM_START":     "Start Doom?",
        "TR_NO":             "No",
        "TR_YES":            "Yes",
        "TR_LOADING":        "Loading",
        "TR_AUTOCLOSE_MENU": "Autoclose",
        "TR_AC_ON_0":        "Close windows",
        "TR_AC_ON_1":        "on fob lock.",
        "TR_AC_ON_2":        "Double-press",
        "TR_AC_ON_3":        "Lock to cancel.",
        "TR_AC_OFF_0":       "Auto-close",
        "TR_AC_OFF_1":       "windows off.",
        "TR_AC_OFF_2":       "Hold fob Lock",
        "TR_AC_OFF_3":       "to close.",
        "TR_PER_BAR":        " per bar",
    },
    # 2: Español
    2: {
        "TR_NONE":           "",
        "TR_SPORT_MENU":     "Sport",
        "TR_SPORT_TITLE":    "Modo Sport",
        "TR_SPORT_ON":       "SPORT ON",
        "TR_SPORT_OFF":      "SPORT OFF",
        "TR_ECU_ACTIVE":     "ECU: ACTIVO",
        "TR_ECU_NORMAL":     "ECU: Normal",
        "TR_CLICK_TOGGLE":   "Pulsar: cambiar",
        "TR_SERVICE_MENU":   "Servic.",
        "TR_SERVICE_TITLE":  "Servicio",
        "TR_OIL_SVC_IN":     "Aceite en",
        "TR_OIL_SVC":        "Cambio aceite",
        "TR_OIL_LIFE":       "Vida aceite ",
        "TR_DUE_OR_NO_DATA": "Pend. o sin datos",
        "TR_DOOM_NOT_INST":  "No instalado",
        "TR_DOOM_PARKED":    "Sólo parado",
        "TR_DOOM_HOLD_BC":   "Mant. BC: salir",
        "TR_DOOM_START":     "¿Iniciar Doom?",
        "TR_NO":             "No",
        "TR_YES":            "Sí",
        "TR_LOADING":        "Cargando",
        "TR_AUTOCLOSE_MENU": "Cierre a.",
        "TR_AC_ON_0":        "Cierra ventanas",
        "TR_AC_ON_1":        "al bloquear.",
        "TR_AC_ON_2":        "Doble clic:",
        "TR_AC_ON_3":        "cancelar.",
        "TR_AC_OFF_0":       "Cierre auto",
        "TR_AC_OFF_1":       "desactivado.",
        "TR_AC_OFF_2":       "Mantener cierre",
        "TR_AC_OFF_3":       "para subir.",
        "TR_PER_BAR":        " por barra",
    },
    # 3: Nederlands
    3: {
        "TR_NONE":           "",
        "TR_SPORT_MENU":     "Sport",
        "TR_SPORT_TITLE":    "Sport-modus",
        "TR_SPORT_ON":       "SPORT AAN",
        "TR_SPORT_OFF":      "SPORT UIT",
        "TR_ECU_ACTIVE":     "ECU: ACTIEF",
        "TR_ECU_NORMAL":     "ECU: Normaal",
        "TR_CLICK_TOGGLE":   "Klik: aan/uit",
        "TR_SERVICE_MENU":   "Service",
        "TR_SERVICE_TITLE":  "Service",
        "TR_OIL_SVC_IN":     "Olieservice over",
        "TR_OIL_SVC":        "Olieservice",
        "TR_OIL_LIFE":       "Olielev. ",
        "TR_DUE_OR_NO_DATA": "Nodig / geen data",
        "TR_DOOM_NOT_INST":  "Niet geïnstalleerd",
        "TR_DOOM_PARKED":    "Alleen geparkeerd",
        "TR_DOOM_HOLD_BC":   "Houd BC: stoppen",
        "TR_DOOM_START":     "Doom starten?",
        "TR_NO":             "Nee",
        "TR_YES":            "Ja",
        "TR_LOADING":        "Laden...",
        "TR_AUTOCLOSE_MENU": "Ramen sl.",
        "TR_AC_ON_0":        "Sluit ramen",
        "TR_AC_ON_1":        "bij op slot.",
        "TR_AC_ON_2":        "2x drukken",
        "TR_AC_ON_3":        "om te stoppen.",
        "TR_AC_OFF_0":       "Auto sluiten",
        "TR_AC_OFF_1":       "ramen is uit.",
        "TR_AC_OFF_2":       "Houd slot in",
        "TR_AC_OFF_3":       "om te sluiten.",
        "TR_PER_BAR":        " per balk",
    },
    # 4: Français
    4: {
        "TR_NONE":           "",
        "TR_SPORT_MENU":     "Sport",
        "TR_SPORT_TITLE":    "Mode Sport",
        "TR_SPORT_ON":       "SPORT ON",
        "TR_SPORT_OFF":      "SPORT OFF",
        "TR_ECU_ACTIVE":     "ECU: ACTIF",
        "TR_ECU_NORMAL":     "ECU: Normal",
        "TR_CLICK_TOGGLE":   "Cliquer: on/off",
        "TR_SERVICE_MENU":   "Entret.",
        "TR_SERVICE_TITLE":  "Entretien",
        "TR_OIL_SVC_IN":     "Vidange dans",
        "TR_OIL_SVC":        "Vidange huile",
        "TR_OIL_LIFE":       "Vie huile ",
        "TR_DUE_OR_NO_DATA": "À faire / néant",
        "TR_DOOM_NOT_INST":  "Non installé",
        "TR_DOOM_PARKED":    "À l'arrêt seul.",
        "TR_DOOM_HOLD_BC":   "Tenir BC: quitter",
        "TR_DOOM_START":     "Lancer Doom ?",
        "TR_NO":             "Non",
        "TR_YES":            "Oui",
        "TR_LOADING":        "Charg.",
        "TR_AUTOCLOSE_MENU": "Vitres a.",
        "TR_AC_ON_0":        "Ferme vitres",
        "TR_AC_ON_1":        "au verrouill.",
        "TR_AC_ON_2":        "Double clic :",
        "TR_AC_ON_3":        "annuler.",
        "TR_AC_OFF_0":       "Fermet. auto",
        "TR_AC_OFF_1":       "désactivée.",
        "TR_AC_OFF_2":       "Tenir verrou",
        "TR_AC_OFF_3":       "pour fermer.",
        "TR_PER_BAR":        " par barre",
    },
    # 5: Italiano
    5: {
        "TR_NONE":           "",
        "TR_SPORT_MENU":     "Sport",
        "TR_SPORT_TITLE":    "Modo Sport",
        "TR_SPORT_ON":       "SPORT ON",
        "TR_SPORT_OFF":      "SPORT OFF",
        "TR_ECU_ACTIVE":     "ECU: ATTIVO",
        "TR_ECU_NORMAL":     "ECU: Normale",
        "TR_CLICK_TOGGLE":   "Premi: cambia",
        "TR_SERVICE_MENU":   "Service",
        "TR_SERVICE_TITLE":  "Service",
        "TR_OIL_SVC_IN":     "Tagliando olio in",
        "TR_OIL_SVC":        "Tagliando olio",
        "TR_OIL_LIFE":       "Vita olio ",
        "TR_DUE_OR_NO_DATA": "Scaduto / no dati",
        "TR_DOOM_NOT_INST":  "Non installato",
        "TR_DOOM_PARKED":    "Solo da fermo",
        "TR_DOOM_HOLD_BC":   "Tieni BC: esci",
        "TR_DOOM_START":     "Avviare Doom?",
        "TR_NO":             "No",
        "TR_YES":            "Sì",
        "TR_LOADING":        "Carica...",
        "TR_AUTOCLOSE_MENU": "Chius. a.",
        "TR_AC_ON_0":        "Chiude vetri",
        "TR_AC_ON_1":        "a chiusura.",
        "TR_AC_ON_2":        "Doppio clic:",
        "TR_AC_ON_3":        "annulla.",
        "TR_AC_OFF_0":       "Chius. auto",
        "TR_AC_OFF_1":       "vetri spenta.",
        "TR_AC_OFF_2":       "Tieni chiuso",
        "TR_AC_OFF_3":       "per alzare.",
        "TR_PER_BAR":        " / barra",
    },
    # 6: Svenska
    6: {
        "TR_NONE":           "",
        "TR_SPORT_MENU":     "Sport",
        "TR_SPORT_TITLE":    "Sportläge",
        "TR_SPORT_ON":       "SPORT PÅ",
        "TR_SPORT_OFF":      "SPORT AV",
        "TR_ECU_ACTIVE":     "ECU: AKTIV",
        "TR_ECU_NORMAL":     "ECU: Normal",
        "TR_CLICK_TOGGLE":   "Tryck: på/av",
        "TR_SERVICE_MENU":   "Service",
        "TR_SERVICE_TITLE":  "Service",
        "TR_OIL_SVC_IN":     "Oljeservice om",
        "TR_OIL_SVC":        "Oljeservice",
        "TR_OIL_LIFE":       "Olja kvar ",
        "TR_DUE_OR_NO_DATA": "Dags / inga data",
        "TR_DOOM_NOT_INST":  "Ej installerat",
        "TR_DOOM_PARKED":    "Endast parkerad",
        "TR_DOOM_HOLD_BC":   "Håll BC: avsluta",
        "TR_DOOM_START":     "Starta Doom?",
        "TR_NO":             "Nej",
        "TR_YES":            "Ja",
        "TR_LOADING":        "Laddar",
        "TR_AUTOCLOSE_MENU": "Autost.",
        "TR_AC_ON_0":        "Stäng rutor",
        "TR_AC_ON_1":        "vid låsning.",
        "TR_AC_ON_2":        "Dubbeltryck",
        "TR_AC_ON_3":        "för att avbryta.",
        "TR_AC_OFF_0":       "Autostängning",
        "TR_AC_OFF_1":       "rutor är av.",
        "TR_AC_OFF_2":       "Håll lås in",
        "TR_AC_OFF_3":       "för stänga.",
        "TR_PER_BAR":        " / stapel",
    },
    # 7: Português
    7: {
        "TR_NONE":           "",
        "TR_SPORT_MENU":     "Sport",
        "TR_SPORT_TITLE":    "Modo Sport",
        "TR_SPORT_ON":       "SPORT ON",
        "TR_SPORT_OFF":      "SPORT OFF",
        "TR_ECU_ACTIVE":     "ECU: ATIVO",
        "TR_ECU_NORMAL":     "ECU: Normal",
        "TR_CLICK_TOGGLE":   "Premir: alternar",
        "TR_SERVICE_MENU":   "Serviço",
        "TR_SERVICE_TITLE":  "Serviço",
        "TR_OIL_SVC_IN":     "Óleo em",
        "TR_OIL_SVC":        "Serviço óleo",
        "TR_OIL_LIFE":       "Vida óleo ",
        "TR_DUE_OR_NO_DATA": "Venc. / sem dados",
        "TR_DOOM_NOT_INST":  "Não instalado",
        "TR_DOOM_PARKED":    "Só estacionado",
        "TR_DOOM_HOLD_BC":   "Manter BC: sair",
        "TR_DOOM_START":     "Iniciar Doom?",
        "TR_NO":             "Não",
        "TR_YES":            "Sim",
        "TR_LOADING":        "A abrir",
        "TR_AUTOCLOSE_MENU": "Fecho a.",
        "TR_AC_ON_0":        "Fecha vidros",
        "TR_AC_ON_1":        "ao trancar.",
        "TR_AC_ON_2":        "Duplo clique:",
        "TR_AC_ON_3":        "cancelar.",
        "TR_AC_OFF_0":       "Fecho auto",
        "TR_AC_OFF_1":       "desligado.",
        "TR_AC_OFF_2":       "Manter tranca",
        "TR_AC_OFF_3":       "para fechar.",
        "TR_PER_BAR":        " / barra",
    },
    # 8: Norsk
    8: {
        "TR_NONE":           "",
        "TR_SPORT_MENU":     "Sport",
        "TR_SPORT_TITLE":    "Sportmodus",
        "TR_SPORT_ON":       "SPORT PÅ",
        "TR_SPORT_OFF":      "SPORT AV",
        "TR_ECU_ACTIVE":     "ECU: AKTIV",
        "TR_ECU_NORMAL":     "ECU: Normal",
        "TR_CLICK_TOGGLE":   "Trykk: på/av",
        "TR_SERVICE_MENU":   "Service",
        "TR_SERVICE_TITLE":  "Service",
        "TR_OIL_SVC_IN":     "Oljeservice om",
        "TR_OIL_SVC":        "Oljeservice",
        "TR_OIL_LIFE":       "Olje igjen ",
        "TR_DUE_OR_NO_DATA": "Forfalt / ingen data",
        "TR_DOOM_NOT_INST":  "Ikke installert",
        "TR_DOOM_PARKED":    "Kun parkert",
        "TR_DOOM_HOLD_BC":   "Hold BC: avslutt",
        "TR_DOOM_START":     "Starte Doom?",
        "TR_NO":             "Nei",
        "TR_YES":            "Ja",
        "TR_LOADING":        "Laster",
        "TR_AUTOCLOSE_MENU": "Autolukk",
        "TR_AC_ON_0":        "Lukk vinduer",
        "TR_AC_ON_1":        "ved låsing.",
        "TR_AC_ON_2":        "Dobbeltklikk",
        "TR_AC_ON_3":        "for å avbryte.",
        "TR_AC_OFF_0":       "Autolukking",
        "TR_AC_OFF_1":       "vinduer er av.",
        "TR_AC_OFF_2":       "Hold lås inne",
        "TR_AC_OFF_3":       "for å lukke.",
        "TR_PER_BAR":        " / søyle",
    },
    # 9: Suomi
    9: {
        "TR_NONE":           "",
        "TR_SPORT_MENU":     "Sport",
        "TR_SPORT_TITLE":    "Sport-tila",
        "TR_SPORT_ON":       "SPORT ON",
        "TR_SPORT_OFF":      "SPORT OFF",
        "TR_ECU_ACTIVE":     "ECU: AKTIIV.",
        "TR_ECU_NORMAL":     "ECU: Normaali",
        "TR_CLICK_TOGGLE":   "Paina: päälle/pois",
        "TR_SERVICE_MENU":   "Huolto",
        "TR_SERVICE_TITLE":  "Huolto",
        "TR_OIL_SVC_IN":     "Öljynvaihto",
        "TR_OIL_SVC":        "Öljyhuolto",
        "TR_OIL_LIFE":       "Öljyä jälj. ",
        "TR_DUE_OR_NO_DATA": "Huolla / ei tietoa",
        "TR_DOOM_NOT_INST":  "Ei asennettu",
        "TR_DOOM_PARKED":    "Vain pysähtyn.",
        "TR_DOOM_HOLD_BC":   "Pidä BC: poistu",
        "TR_DOOM_START":     "Käynnistä Doom?",
        "TR_NO":             "Ei",
        "TR_YES":            "Kyllä",
        "TR_LOADING":        "Lataa...",
        "TR_AUTOCLOSE_MENU": "Ik.sulku",
        "TR_AC_ON_0":        "Sulje ikkunat",
        "TR_AC_ON_1":        "lukittaessa.",
        "TR_AC_ON_2":        "Tuplapainallus",
        "TR_AC_ON_3":        "peruuttaa.",
        "TR_AC_OFF_0":       "Automaattisulku",
        "TR_AC_OFF_1":       "pois päältä.",
        "TR_AC_OFF_2":       "Pidä lukkoa",
        "TR_AC_OFF_3":       "sulkeaksesi.",
        "TR_PER_BAR":        " / pylväs",
    },
    # 10: Dansk
    10: {
        "TR_NONE":           "",
        "TR_SPORT_MENU":     "Sport",
        "TR_SPORT_TITLE":    "Sport-tilstand",
        "TR_SPORT_ON":       "SPORT TIL",
        "TR_SPORT_OFF":      "SPORT FRA",
        "TR_ECU_ACTIVE":     "ECU: AKTIV",
        "TR_ECU_NORMAL":     "ECU: Normal",
        "TR_CLICK_TOGGLE":   "Tryk: til/fra",
        "TR_SERVICE_MENU":   "Service",
        "TR_SERVICE_TITLE":  "Service",
        "TR_OIL_SVC_IN":     "Olieservice om",
        "TR_OIL_SVC":        "Olieservice",
        "TR_OIL_LIFE":       "Olie rest ",
        "TR_DUE_OR_NO_DATA": "Forfalden / intet",
        "TR_DOOM_NOT_INST":  "Ikke installeret",
        "TR_DOOM_PARKED":    "Kun parkeret",
        "TR_DOOM_HOLD_BC":   "Hold BC: afslut",
        "TR_DOOM_START":     "Start Doom?",
        "TR_NO":             "Nej",
        "TR_YES":            "Ja",
        "TR_LOADING":        "Indlæser",
        "TR_AUTOCLOSE_MENU": "Autoluk",
        "TR_AC_ON_0":        "Luk vinduer",
        "TR_AC_ON_1":        "ved låsning.",
        "TR_AC_ON_2":        "Dobbelttryk",
        "TR_AC_ON_3":        "for annuller.",
        "TR_AC_OFF_0":       "Autolukning",
        "TR_AC_OFF_1":       "vinduer er fra.",
        "TR_AC_OFF_2":       "Hold lås inde",
        "TR_AC_OFF_3":       "for at lukke.",
        "TR_PER_BAR":        " / søjle",
    },
    # 12: Türkçe
    12: {
        "TR_NONE":           "",
        "TR_SPORT_MENU":     "Sport",
        "TR_SPORT_TITLE":    "Sport Modu",
        "TR_SPORT_ON":       "SPORT AÇIK",
        "TR_SPORT_OFF":      "SPORT KAP.",
        "TR_ECU_ACTIVE":     "ECU: AKTİF",
        "TR_ECU_NORMAL":     "ECU: Normal",
        "TR_CLICK_TOGGLE":   "Değiştirmek için bas",
        "TR_SERVICE_MENU":   "Servis",
        "TR_SERVICE_TITLE":  "Servis",
        "TR_OIL_SVC_IN":     "Yağ servisine",
        "TR_OIL_SVC":        "Yağ servisi",
        "TR_OIL_LIFE":       "Yağ ömrü ",
        "TR_DUE_OR_NO_DATA": "Gerekli / veri yok",
        "TR_DOOM_NOT_INST":  "Yüklü değil",
        "TR_DOOM_PARKED":    "Sadece parkta",
        "TR_DOOM_HOLD_BC":   "Çıkmak için BC tut",
        "TR_DOOM_START":     "Doom başlasın?",
        "TR_NO":             "Hayır",
        "TR_YES":            "Evet",
        "TR_LOADING":        "Yüklen.",
        "TR_AUTOCLOSE_MENU": "Oto cam",
        "TR_AC_ON_0":        "Kilitleyince",
        "TR_AC_ON_1":        "camlar kapanır.",
        "TR_AC_ON_2":        "İptal için 2 kez",
        "TR_AC_ON_3":        "kilite basın.",
        "TR_AC_OFF_0":       "Oto cam kapama",
        "TR_AC_OFF_1":       "kapalı.",
        "TR_AC_OFF_2":       "Kapatmak için",
        "TR_AC_OFF_3":       "kilidi tutun.",
        "TR_PER_BAR":        " / çubuk",
    },
    # 13: Polski
    13: {
        "TR_NONE":           "",
        "TR_SPORT_MENU":     "Sport",
        "TR_SPORT_TITLE":    "Tryb Sport",
        "TR_SPORT_ON":       "SPORT WŁ.",
        "TR_SPORT_OFF":      "SPORT WYŁ.",
        "TR_ECU_ACTIVE":     "ECU: AKTYWNY",
        "TR_ECU_NORMAL":     "ECU: Normalny",
        "TR_CLICK_TOGGLE":   "Kliknij: zmień",
        "TR_SERVICE_MENU":   "Serwis",
        "TR_SERVICE_TITLE":  "Serwis",
        "TR_OIL_SVC_IN":     "Serwis oleju za",
        "TR_OIL_SVC":        "Serwis oleju",
        "TR_OIL_LIFE":       "Żyw. oleju ",
        "TR_DUE_OR_NO_DATA": "Wymag. / brak dan.",
        "TR_DOOM_NOT_INST":  "Brak instalacji",
        "TR_DOOM_PARKED":    "Tylko na postoju",
        "TR_DOOM_HOLD_BC":   "Przytrzym. BC: wyj.",
        "TR_DOOM_START":     "Uruchomić Doom?",
        "TR_NO":             "Nie",
        "TR_YES":            "Tak",
        "TR_LOADING":        "Ładuj...",
        "TR_AUTOCLOSE_MENU": "Szyby a.",
        "TR_AC_ON_0":        "Domyka szyby",
        "TR_AC_ON_1":        "po zamknięciu.",
        "TR_AC_ON_2":        "2x kliknięcie:",
        "TR_AC_ON_3":        "anuluj.",
        "TR_AC_OFF_0":       "Auto domykanie",
        "TR_AC_OFF_1":       "wyłączone.",
        "TR_AC_OFF_2":       "Przytrzymaj",
        "TR_AC_OFF_3":       "aby zamknąć.",
        "TR_PER_BAR":        " / słupek",
    },
}


def validate():
    """Verify every string exists in all 13 languages, uses only stock GID glyphs, and fits its UI slot width."""
    a = Assets("800")
    fonts = {i: a.font(a.u32(a.ptr[33] + 4 * i))["glyphs"] for i in (0, 1, 2)}
    errors = []
    for lid in LANGS:
        tbl = STRINGS[lid]
        for key, fidx, max_px in SPEC:
            if key not in tbl:
                errors.append(f"lang {lid} ({LANG_NAMES[lid]}) missing {key}")
                continue
            s = tbl[key]
            gs = fonts[fidx]
            w = 0
            for ch in s:
                cp = ord(ch)
                if cp not in gs:
                    errors.append(f"lang {lid} ({LANG_NAMES[lid]}) {key}: missing glyph {ch!r} (U+{cp:04X}) in font {fidx}")
                else:
                    w += gs[cp]["dist"]
            if w > max_px:
                errors.append(f"lang {lid} ({LANG_NAMES[lid]}) {key}: {s!r} is {w} px > {max_px} px (font {fidx})")
    if errors:
        raise ValueError("Translation validation failed:\n  " + "\n  ".join(errors))


def header():
    """Validate and emit C header `translations_data.h` with a compact 1-byte codepage pool."""
    validate()
    high_chars = sorted({ord(ch) for lid in LANGS for s in STRINGS[lid].values() for ch in s if ord(ch) >= 0x80})
    assert len(high_chars) <= 128, f"too many non-ASCII characters ({len(high_chars)} > 128)"
    high_map = {cp: 0x80 + i for i, cp in enumerate(high_chars)}

    pool = bytearray()
    seen = {}

    def intern(s):
        enc = bytes(ord(c) if ord(c) < 0x80 else high_map[ord(c)] for c in s) + b"\x00"
        if enc not in seen:
            seen[enc] = len(pool)
            pool.extend(enc)
        return seen[enc]

    offsets = []
    for lid in range(14):
        src = STRINGS[lid if lid in STRINGS else 1]
        offsets.append([intern(src[key]) for key, _, _ in SPEC])

    assert len(pool) < 65536
    lines = [
        "/* Generated by ecu/gid/custom/translations.py — do not edit. */",
        "#ifndef TRANSLATIONS_DATA_H",
        "#define TRANSLATIONS_DATA_H",
        "#include <stdint.h>",
        "",
        "enum {",
    ]
    for i, (key, _, _) in enumerate(SPEC):
        lines.append(f"    {key} = {i},")
    lines.append(f"    TR_COUNT = {len(SPEC)}")
    lines.append("};")
    lines.append("")
    lines.append("#ifdef TR_DEFINE_TABLES")
    lines.append(f"static const uint16_t tr_high[{len(high_chars)}] = {{")
    for i in range(0, len(high_chars), 12):
        lines.append("    " + ", ".join(f"0x{cp:04X}" for cp in high_chars[i:i + 12]) + ",")
    lines.append("};")
    lines.append(f"static const uint8_t tr_pool[{len(pool)}] = {{")
    for i in range(0, len(pool), 16):
        lines.append("    " + ", ".join(f"0x{b:02X}" for b in pool[i:i + 16]) + ",")
    lines.append("};")
    lines.append(f"static const uint16_t tr_off[14][TR_COUNT] = {{")
    for lid, row in enumerate(offsets):
        lines.append("    {" + ", ".join(str(x) for x in row) + "},")
    lines.append("};")
    lines.append("#endif")
    lines.append("#endif")
    return "\n".join(lines) + "\n", len(pool), len(high_chars), 14 * len(SPEC) * 2


if __name__ == "__main__":
    hdr, pool_n, high_n, off_n = header()
    print(f"OK: all {len(LANGS)} languages x {len(SPEC) - 1} strings validated!")
    print(f"    pool={pool_n} B, high_map={high_n * 2} B ({high_n} chars), offsets={off_n} B -> total {pool_n + high_n * 2 + off_n} B")
