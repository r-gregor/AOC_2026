#! /usr/bin/env bash
# fname: day_directory_structure.sh
# descpt: create directory structure for single AOC day
# 20261202 v1
# last: 20261202
# ---

# === GLOBALS ===
global_pth='/home/gregor.redelonghi/majstaf/dev/AOC_2026'
unset day_dir
unset full_path
unset day_part_01
unset day_part_02

# === FUNCTIONS ===
usage() {
	printf "[!] usage: day_directory_structure <day num (1 .. 25)>\n\n"
}

set_dirnames() {
	if [ -z "${1}" ]; then
		printf "[e] no parameter\n\n"
		exit 3
	fi
	input="${1}"
	daynum=$(printf "%02d" "${input}")
	day_dir="day_${daynum}"
	full_path="${global_pth}/${day_dir}"
	sub_p01="d${daynum}_p01"
	sub_p02="d${daynum}_p02"
}

# === MAIN ===
if [ $# -ne 1 ]; then
	usage
	exit 1
else
	input="${1}"
	if [[ "${input}" -lt 1 || "${input}" -gt 25 ]]; then
		usage
		exit 2
	fi
	set_dirnames "${input}"
fi

# test
printf "[!] daynum:    %s\n" "${daynum}"
printf "[!] day_dir:   %s\n" "${day_dir}"
printf "[!] full path: %s\n" "${full_path}"
read -r -p "[?] ok? "

if [ -d "${full_path}" ]; then
	printf "[e] cannot create existing directory: %s\n\n" "${day_dir}"
	exit 1
fi

# test
printf "mkdir -vp '%s/%s'\n" "${full_path}" "${sub_p01}"
printf "mkdir -vp '%s/%s'\n" "${full_path}" "${sub_p02}"
read -r -p "[?] ok? "

mkdir -vp "${full_path}/${sub_p01}"
mkdir -vp "${full_path}/${sub_p02}"

printf "\n"
