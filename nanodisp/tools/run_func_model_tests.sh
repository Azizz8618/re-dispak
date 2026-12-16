#!/usr/bin/env bash
set -euo pipefail
ROOT="/home/azizz/Yandex.Disk/re-dispak"
NANOC="/home/azizz/Yandex.Disk/nanolang/bin/nanoc_c"
OUT="/tmp/.private/azizz/opencode/funcmodel"
mkdir -p "$OUT"
cd "$ROOT"

echo "== Stage A: compile =="
"$NANOC" nanodisp/tests/func_model_stage_a_scenario.nano -o "$OUT/stage_a.bin"
echo "== Stage A: run =="
"$OUT/stage_a.bin"

echo "== Stage B: compile =="
"$NANOC" nanodisp/tests/func_model_stage_b_bindings.nano -o "$OUT/stage_b.bin"
echo "== Stage B: run =="
"$OUT/stage_b.bin"

echo "== Stage C (ARFA+STATS): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_arfa_stats.nano -o "$OUT/stage_c_arfa_stats.bin"
echo "== Stage C (ARFA+STATS): run =="
"$OUT/stage_c_arfa_stats.bin"

echo "== Stage C (CORE D1/D2/D4): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_core.nano -o "$OUT/stage_c_core.bin"
echo "== Stage C (CORE D1/D2/D4): run =="
"$OUT/stage_c_core.bin"

echo "== Stage C (D3/D5 MEM+IO): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_mem_io.nano -o "$OUT/stage_c_mem_io.bin"
echo "== Stage C (D3/D5 MEM+IO): run =="
"$OUT/stage_c_mem_io.bin"

echo "== Stage C (D8-D11 UI/CFG/DIAG/BOOT): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_ui_cfg_diag_boot.nano -o "$OUT/stage_c_uid.bin"
echo "== Stage C (D8-D11 UI/CFG/DIAG/BOOT): run =="
"$OUT/stage_c_uid.bin"

echo "== Stage C module-pack D5 (vzu/diski/dmlmb/kanal): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_d5_modules.nano -o "$OUT/stage_c_d5.bin"
echo "== Stage C module-pack D5 (vzu/diski/dmlmb/kanal): run =="
"$OUT/stage_c_d5.bin"

echo "== Stage C module-pack D4 (ekst/ek2-7/eko/ekgdr/e64): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_d4_modules.nano -o "$OUT/stage_c_d4.bin"
echo "== Stage C module-pack D4 (ekst/ek2-7/eko/ekgdr/e64): run =="
"$OUT/stage_c_d4.bin"

echo "== Stage C module-pack D4 more (e60/e60d/e71tk/spoe67/spe66): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_d4_more.nano -o "$OUT/stage_c_d4_more.bin"
echo "== Stage C module-pack D4 more (e60/e60d/e71tk/spoe67/spe66): run =="
"$OUT/stage_c_d4_more.bin"

echo "== Stage C module-pack D2 (disp70/plan/plan2/proces/tupr/visp/kachka/ukachka/upryach/puskach/boek1): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_d2_modules.nano -o "$OUT/stage_c_d2.bin"
echo "== Stage C module-pack D2 (disp70/plan/plan2/proces/tupr/visp/kachka/ukachka/upryach/puskach/boek1): run =="
"$OUT/stage_c_d2.bin"

echo "== Stage C behavior (DISP70 from .be): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_disp70_behavior.nano -o "$OUT/stage_c_disp70.bin"
echo "== Stage C behavior (DISP70 from .be): run =="
"$OUT/stage_c_disp70.bin"

echo "== Stage C behavior (PLAN from .be): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_plan_behavior.nano -o "$OUT/stage_c_plan.bin"
echo "== Stage C behavior (PLAN from .be): run =="
"$OUT/stage_c_plan.bin"

echo "== Stage C behavior (PLAN2 from .be): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_plan2_behavior.nano -o "$OUT/stage_c_plan2.bin"
echo "== Stage C behavior (PLAN2 from .be): run =="
"$OUT/stage_c_plan2.bin"

echo "== Stage C behavior (TUPR from .be): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_tupr_behavior.nano -o "$OUT/stage_c_tupr.bin"
echo "== Stage C behavior (TUPR from .be): run =="
"$OUT/stage_c_tupr.bin"

echo "== Stage C behavior (VISP from .be): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_visp_behavior.nano -o "$OUT/stage_c_visp.bin"
echo "== Stage C behavior (VISP from .be): run =="
"$OUT/stage_c_visp.bin"

echo "== Stage C behavior (KACHKA from .be): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_kachka_behavior.nano -o "$OUT/stage_c_kachka.bin"
echo "== Stage C behavior (KACHKA from .be): run =="
"$OUT/stage_c_kachka.bin"

echo "== Stage C behavior (UKACHKA from .be): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_ukachka_behavior.nano -o "$OUT/stage_c_ukachka.bin"
echo "== Stage C behavior (UKACHKA from .be): run =="
"$OUT/stage_c_ukachka.bin"

echo "== Stage C behavior (UPRYACH from .be): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_upryach_behavior.nano -o "$OUT/stage_c_upryach.bin"
echo "== Stage C behavior (UPRYACH from .be): run =="
"$OUT/stage_c_upryach.bin"

echo "== Stage C behavior (PUSKACH from .be): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_puskach_behavior.nano -o "$OUT/stage_c_puskach.bin"
echo "== Stage C behavior (PUSKACH from .be): run =="
"$OUT/stage_c_puskach.bin"

echo "== Stage C behavior (PROCES from .be): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_proces_behavior.nano -o "$OUT/stage_c_proces.bin"
echo "== Stage C behavior (PROCES from .be): run =="
"$OUT/stage_c_proces.bin"

echo "== Stage C behavior (BOEK1 from .be): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_boek1_behavior.nano -o "$OUT/stage_c_boek1.bin"
echo "== Stage C behavior (BOEK1 from .be): run =="
"$OUT/stage_c_boek1.bin"

echo "== Stage C module-pack TERM/STATS/ARFA (mott/term/kit/ekvvod/termas/sbor80/nakzad/stat1s/stat2s/uchet/arfa): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_term_stats.nano -o "$OUT/stage_c_term_stats.bin"
echo "== Stage C module-pack TERM/STATS/ARFA (mott/term/kit/ekvvod/termas/sbor80/nakzad/stat1s/stat2s/uchet/arfa): run =="
"$OUT/stage_c_term_stats.bin"

echo "== Stage C behavior (MOTT from .be): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_mott_behavior.nano -o "$OUT/stage_c_mott.bin"
echo "== Stage C behavior (MOTT from .be): run =="
"$OUT/stage_c_mott.bin"

echo "== Stage C module-pack SYSCFG (konfus/svyaz7/esml/osa/avmd/avml/nombob/resurs/gens/gens1/gens2): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_syscfg.nano -o "$OUT/stage_c_syscfg.bin"
echo "== Stage C module-pack SYSCFG (konfus/svyaz7/esml/osa/avmd/avml/nombob/resurs/gens/gens1/gens2): run =="
"$OUT/stage_c_syscfg.bin"

echo "== Stage C module-pack CTRL (prikaz/prik1-8/kz/kz1/pchkz/kch): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_ctrl.nano -o "$OUT/stage_c_ctrl.bin"
echo "== Stage C module-pack CTRL (prikaz/prik1-8/kz/kz1/pchkz/kch): run =="
"$OUT/stage_c_ctrl.bin"

echo "== Stage C module-pack MISC (v1k/v3v4/v6v7/vydins/vyzovd/nrot/nerot/nrkod/rezarkh/khlam/svyaz/janus): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_misc.nano -o "$OUT/stage_c_misc.bin"
echo "== Stage C module-pack MISC (v1k/v3v4/v6v7/vydins/vyzovd/nrot/nerot/nrkod/rezarkh/khlam/svyaz/janus): run =="
"$OUT/stage_c_misc.bin"

echo "== Stage C module-pack MISC2 (gp1-4/bonbot/robot/benson/clock/cirkul/espi80/espl/rpipl): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_misc2.nano -o "$OUT/stage_c_misc2.bin"
echo "== Stage C module-pack MISC2 (gp1-4/bonbot/robot/benson/clock/cirkul/espi80/espl/rpipl): run =="
"$OUT/stage_c_misc2.bin"

echo "== Stage C module-pack MISC3 (apunkt/arkhin/avrasp/bop/bop1/bop2/dnepr/dudka/esuvvk/gen/gidra/gnus): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_misc3.nano -o "$OUT/stage_c_misc3.bin"
echo "== Stage C module-pack MISC3 (apunkt/arkhin/avrasp/bop/bop1/bop2/dnepr/dudka/esuvvk/gen/gidra/gnus): run =="
"$OUT/stage_c_misc3.bin"

echo "== Stage C module-pack MISC4 (gruppa/io/konvoy/nereza/osaner/ovd/pechat/pgs/priskv/prorok/skor1/skor2): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_misc4.nano -o "$OUT/stage_c_misc4.bin"
echo "== Stage C module-pack MISC4 (gruppa/io/konvoy/nereza/osaner/ovd/pechat/pgs/priskv/prorok/skor1/skor2): run =="
"$OUT/stage_c_misc4.bin"

echo "== Stage C module-pack MISC5 (slojka/smena1-3/sostav/trubka/vektor/vydach1/zhurnal/perekh/proarx/consul): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_misc5.nano -o "$OUT/stage_c_misc5.bin"
echo "== Stage C module-pack MISC5 (slojka/smena1-3/sostav/trubka/vektor/vydach1/zhurnal/perekh/proarx/consul): run =="
"$OUT/stage_c_misc5.bin"

echo "== Stage C module-pack SERP (dialog system, separate block): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_serp.nano -o "$OUT/stage_c_serp.bin"
echo "== Stage C module-pack SERP (dialog system, separate block): run =="
"$OUT/stage_c_serp.bin"

echo "== Stage C behavior (PEREKH/PGS from .be): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_perekh_pgs_behavior.nano -o "$OUT/stage_c_perekh_pgs.bin"
echo "== Stage C behavior (PEREKH/PGS from .be): run =="
"$OUT/stage_c_perekh_pgs.bin"

echo "== Stage C behavior (GRUPPA from .be): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_gruppa_behavior.nano -o "$OUT/stage_c_gruppa.bin"
echo "== Stage C behavior (GRUPPA from .be): run =="
"$OUT/stage_c_gruppa.bin"

echo "== Stage C behavior (OVD from .be): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_ovd_behavior.nano -o "$OUT/stage_c_ovd.bin"
echo "== Stage C behavior (OVD from .be): run =="
"$OUT/stage_c_ovd.bin"

echo "== Stage C behavior (OSANER from .be): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_osaner_behavior.nano -o "$OUT/stage_c_osaner.bin"
echo "== Stage C behavior (OSANER from .be): run =="
"$OUT/stage_c_osaner.bin"

echo "== Stage C behavior (SKOR1 from .be): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_skor1_behavior.nano -o "$OUT/stage_c_skor1.bin"
echo "== Stage C behavior (SKOR1 from .be): run =="
"$OUT/stage_c_skor1.bin"

echo "== Stage C behavior (PROROK from .be): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_prorok_behavior.nano -o "$OUT/stage_c_prorok.bin"
echo "== Stage C behavior (PROROK from .be): run =="
"$OUT/stage_c_prorok.bin"

echo "== Stage C behavior (SKOR2 from .be): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_skor2_behavior.nano -o "$OUT/stage_c_skor2.bin"
echo "== Stage C behavior (SKOR2 from .be): run =="
"$OUT/stage_c_skor2.bin"

echo "== Stage C behavior (PGS from .be): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_pgs_behavior.nano -o "$OUT/stage_c_pgs.bin"
echo "== Stage C behavior (PGS from .be): run =="
"$OUT/stage_c_pgs.bin"

echo "== Stage C behavior (RESURS from .be): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_resurs_behavior.nano -o "$OUT/stage_c_resurs.bin"
echo "== Stage C behavior (RESURS from .be): run =="
"$OUT/stage_c_resurs.bin"

echo "== Stage C behavior (NOMBOB from .be): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_nombob_behavior.nano -o "$OUT/stage_c_nombob.bin"
echo "== Stage C behavior (NOMBOB from .be): run =="
"$OUT/stage_c_nombob.bin"

echo "== Stage C behavior (GENS from .be): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_gens_behavior.nano -o "$OUT/stage_c_gens.bin"
echo "== Stage C behavior (GENS from .be): run =="
"$OUT/stage_c_gens.bin"

echo "== Stage C behavior (GENS1 from .be): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_gens1_behavior.nano -o "$OUT/stage_c_gens1.bin"
echo "== Stage C behavior (GENS1 from .be): run =="
"$OUT/stage_c_gens1.bin"

echo "== Stage C behavior (GENS2 from .be): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_gens2_behavior.nano -o "$OUT/stage_c_gens2.bin"
echo "== Stage C behavior (GENS2 from .be): run =="
"$OUT/stage_c_gens2.bin"

echo "== Stage C behavior (ESML from .be): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_esml_behavior.nano -o "$OUT/stage_c_esml.bin"
echo "== Stage C behavior (ESML from .be): run =="
"$OUT/stage_c_esml.bin"

echo "== Stage C behavior (OSA from .be): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_osa_behavior.nano -o "$OUT/stage_c_osa.bin"
echo "== Stage C behavior (OSA from .be): run =="
"$OUT/stage_c_osa.bin"

echo "== Stage C behavior (AVML from .be): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_avml_behavior.nano -o "$OUT/stage_c_avml.bin"
echo "== Stage C behavior (AVML from .be): run =="
"$OUT/stage_c_avml.bin"

echo "== Stage C behavior (SVYAZ7 from .be): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_svyaz7_behavior.nano -o "$OUT/stage_c_svyaz7.bin"
echo "== Stage C behavior (SVYAZ7 from .be): run =="
"$OUT/stage_c_svyaz7.bin"

echo "== Stage C behavior (AVMD from .be): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_avmd_behavior.nano -o "$OUT/stage_c_avmd.bin"
echo "== Stage C behavior (AVMD from .be): run =="
"$OUT/stage_c_avmd.bin"

echo "== Stage C behavior (KONFUS from .be): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_konfus_behavior.nano -o "$OUT/stage_c_konfus.bin"
echo "== Stage C behavior (KONFUS from .be): run =="
"$OUT/stage_c_konfus.bin"

echo "== Stage C behavior (SERP from .be): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_serp_behavior.nano -o "$OUT/stage_c_serp.bin"
echo "== Stage C behavior (SERP from .be): run =="
"$OUT/stage_c_serp.bin"

echo "== Stage C behavior (SERP2 from .be): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_serp2_behavior.nano -o "$OUT/stage_c_serp2.bin"
echo "== Stage C behavior (SERP2 from .be): run =="
"$OUT/stage_c_serp2.bin"

echo "== Stage C behavior (SERP3 from .be): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_serp3_behavior.nano -o "$OUT/stage_c_serp3.bin"
echo "== Stage C behavior (SERP3 from .be): run =="
"$OUT/stage_c_serp3.bin"

echo "== Stage C behavior (SERP4 from .be): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_serp4_behavior.nano -o "$OUT/stage_c_serp4.bin"
echo "== Stage C behavior (SERP4 from .be): run =="
"$OUT/stage_c_serp4.bin"

echo "== Stage C behavior (SERP5 from .be): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_serp5_behavior.nano -o "$OUT/stage_c_serp5.bin"
echo "== Stage C behavior (SERP5 from .be): run =="
"$OUT/stage_c_serp5.bin"

echo "== Stage C behavior (CONSUL from .be): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_consul_behavior.nano -o "$OUT/stage_c_consul.bin"
echo "== Stage C behavior (CONSUL from .be): run =="
"$OUT/stage_c_consul.bin"

echo "== Stage C behavior (TRUBKA from .be): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_trubka_behavior.nano -o "$OUT/stage_c_trubka.bin"
echo "== Stage C behavior (TRUBKA from .be): run =="
"$OUT/stage_c_trubka.bin"

echo "== Stage C behavior (SMENA1 from .be): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_smena1_behavior.nano -o "$OUT/stage_c_smena1.bin"
echo "== Stage C behavior (SMENA1 from .be): run =="
"$OUT/stage_c_smena1.bin"

echo "== Stage C behavior (SMENA2 from .be): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_smena2_behavior.nano -o "$OUT/stage_c_smena2.bin"
echo "== Stage C behavior (SMENA2 from .be): run =="
"$OUT/stage_c_smena2.bin"

echo "== Stage C behavior (SMENA3 from .be): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_smena3_behavior.nano -o "$OUT/stage_c_smena3.bin"
echo "== Stage C behavior (SMENA3 from .be): run =="
"$OUT/stage_c_smena3.bin"

echo "== Stage C behavior (GIDRA from .be): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_gidra_behavior.nano -o "$OUT/stage_c_gidra.bin"
echo "== Stage C behavior (GIDRA from .be): run =="
"$OUT/stage_c_gidra.bin"

echo "== Stage C behavior (APUNKT from .be): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_apunkt_behavior.nano -o "$OUT/stage_c_apunkt.bin"
echo "== Stage C behavior (APUNKT from .be): run =="
"$OUT/stage_c_apunkt.bin"

echo "== Stage C behavior (BOP from .be): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_bop_behavior.nano -o "$OUT/stage_c_bop.bin"
echo "== Stage C behavior (BOP from .be): run =="
"$OUT/stage_c_bop.bin"

echo "== Stage C behavior (BOP1 from .be): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_bop1_behavior.nano -o "$OUT/stage_c_bop1.bin"
echo "== Stage C behavior (BOP1 from .be): run =="
"$OUT/stage_c_bop1.bin"

echo "== Stage C behavior (PLBESM from .be): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_plbesm_behavior.nano -o "$OUT/stage_c_plbesm.bin"
echo "== Stage C behavior (PLBESM from .be): run =="
"$OUT/stage_c_plbesm.bin"

echo "== Stage C behavior (KOMAR from .be): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_komar_behavior.nano -o "$OUT/stage_c_komar.bin"
echo "== Stage C behavior (KOMAR from .be): run =="
"$OUT/stage_c_komar.bin"

echo "== Stage C behavior (TRAKH from .be): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_trakh_behavior.nano -o "$OUT/stage_c_trakh.bin"
echo "== Stage C behavior (TRAKH from .be): run =="
"$OUT/stage_c_trakh.bin"

echo "== Stage C behavior (SME from .be): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_sme_behavior.nano -o "$OUT/stage_c_sme.bin"
echo "== Stage C behavior (SME from .be): run =="
"$OUT/stage_c_sme.bin"

echo "== Stage C behavior (PIBESM from .be): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_pibesm_behavior.nano -o "$OUT/stage_c_pibesm.bin"
echo "== Stage C behavior (PIBESM from .be): run =="
"$OUT/stage_c_pibesm.bin"

echo "== Stage C behavior (KOKA from .be): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_koka_behavior.nano -o "$OUT/stage_c_koka.bin"
echo "== Stage C behavior (KOKA from .be): run =="
"$OUT/stage_c_koka.bin"

echo "== Stage C behavior (USTSNYA from .be): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_ustsnya_behavior.nano -o "$OUT/stage_c_ustsnya.bin"
echo "== Stage C behavior (USTSNYA from .be): run =="
"$OUT/stage_c_ustsnya.bin"

echo "== Stage C behavior (NAKOPL from .be): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_nakopl_behavior.nano -o "$OUT/stage_c_nakopl.bin"
echo "== Stage C behavior (NAKOPL from .be): run =="
"$OUT/stage_c_nakopl.bin"

echo "== Stage C behavior (ARKHIN from .be): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_arkhin_behavior.nano -o "$OUT/stage_c_arkhin.bin"
echo "== Stage C behavior (ARKHIN from .be): run =="
"$OUT/stage_c_arkhin.bin"

echo "== Stage C behavior (RA from .be): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_ra_behavior.nano -o "$OUT/stage_c_ra.bin"
echo "== Stage C behavior (RA from .be): run =="
"$OUT/stage_c_ra.bin"

echo "== Stage C behavior (AVRASP from .be): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_avrasp_behavior.nano -o "$OUT/stage_c_avrasp.bin"
echo "== Stage C behavior (AVRASP from .be): run =="
"$OUT/stage_c_avrasp.bin"

echo "== Stage C behavior (STAT1S from .be): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_stat1s_behavior.nano -o "$OUT/stage_c_stat1s.bin"
echo "== Stage C behavior (STAT1S from .be): run =="
"$OUT/stage_c_stat1s.bin"

echo "== Stage C behavior (STAT2S from .be): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_stat2s_behavior.nano -o "$OUT/stage_c_stat2s.bin"
echo "== Stage C behavior (STAT2S from .be): run =="
"$OUT/stage_c_stat2s.bin"

echo "== Stage C behavior (UCHET from .be): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_uchet_behavior.nano -o "$OUT/stage_c_uchet.bin"
echo "== Stage C behavior (UCHET from .be): run =="
"$OUT/stage_c_uchet.bin"

echo "== Stage C behavior (NAKZAD selector from .be): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_nakzad_behavior.nano -o "$OUT/stage_c_nakzad_behavior.bin"
echo "== Stage C behavior (NAKZAD selector from .be): run =="
"$OUT/stage_c_nakzad_behavior.bin"

echo "== Stage C behavior (DNEPR from .be): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_dnepr_behavior.nano -o "$OUT/stage_c_dnepr.bin"
echo "== Stage C behavior (DNEPR from .be): run =="
"$OUT/stage_c_dnepr.bin"

echo "== Stage C behavior (ROBOT from .be): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_robot_behavior.nano -o "$OUT/stage_c_robot.bin"
echo "== Stage C behavior (ROBOT from .be): run =="
"$OUT/stage_c_robot.bin"

echo "== Stage C behavior (BONBOT from .be): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_bonbot_behavior.nano -o "$OUT/stage_c_bonbot.bin"
echo "== Stage C behavior (BONBOT from .be): run =="
"$OUT/stage_c_bonbot.bin"

echo "== Stage C behavior (GP3 from .be): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_gp3_behavior.nano -o "$OUT/stage_c_gp3.bin"
echo "== Stage C behavior (GP3 from .be): run =="
"$OUT/stage_c_gp3.bin"

echo "== Stage C behavior (GP2 from .be): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_gp2_behavior.nano -o "$OUT/stage_c_gp2.bin"
echo "== Stage C behavior (GP2 from .be): run =="
"$OUT/stage_c_gp2.bin"

echo "== Stage C behavior (RPIPL from .be): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_rpipl_behavior.nano -o "$OUT/stage_c_rpipl.bin"
echo "== Stage C behavior (RPIPL from .be): run =="
"$OUT/stage_c_rpipl.bin"

echo "== Stage C behavior (PEREKH from .be): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_perekh_behavior.nano -o "$OUT/stage_c_perekh.bin"
echo "== Stage C behavior (PEREKH from .be): run =="
"$OUT/stage_c_perekh.bin"

echo "== Stage C behavior (BENSON from .be): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_benson_behavior.nano -o "$OUT/stage_c_benson.bin"
echo "== Stage C behavior (BENSON from .be): run =="
"$OUT/stage_c_benson.bin"

echo "== Stage C behavior (CIRKUL from .be): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_cirkul_behavior.nano -o "$OUT/stage_c_cirkul.bin"
echo "== Stage C behavior (CIRKUL from .be): run =="
"$OUT/stage_c_cirkul.bin"

echo "== Stage C behavior (GP1 from .be): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_gp1_behavior.nano -o "$OUT/stage_c_gp1.bin"
echo "== Stage C behavior (GP1 from .be): run =="
"$OUT/stage_c_gp1.bin"

echo "== Stage C behavior (GP4 from .be): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_gp4_behavior.nano -o "$OUT/stage_c_gp4.bin"
echo "== Stage C behavior (GP4 from .be): run =="
"$OUT/stage_c_gp4.bin"

echo "== Stage C behavior (SLOJKA from .be): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_slojka_behavior.nano -o "$OUT/stage_c_slojka.bin"
echo "== Stage C behavior (SLOJKA from .be): run =="
"$OUT/stage_c_slojka.bin"

echo "== Stage C behavior (BOP2 from .be): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_bop2_behavior.nano -o "$OUT/stage_c_bop2.bin"
echo "== Stage C behavior (BOP2 from .be): run =="
"$OUT/stage_c_bop2.bin"

echo "== Stage C behavior (NROT from .be): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_nrot_behavior.nano -o "$OUT/stage_c_nrot.bin"
echo "== Stage C behavior (NROT from .be): run =="
"$OUT/stage_c_nrot.bin"

echo "== Stage C behavior (NEROT from .be): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_nerot_behavior.nano -o "$OUT/stage_c_nerot.bin"
echo "== Stage C behavior (NEROT from .be): run =="
"$OUT/stage_c_nerot.bin"

echo "== Stage C behavior (SVYAZ from .be): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_svyaz_behavior.nano -o "$OUT/stage_c_svyaz.bin"
echo "== Stage C behavior (SVYAZ from .be): run =="
"$OUT/stage_c_svyaz.bin"

echo "== Stage C behavior (VYZOVD from .be): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_vyzovd_behavior.nano -o "$OUT/stage_c_vyzovd.bin"
echo "== Stage C behavior (VYZOVD from .be): run =="
"$OUT/stage_c_vyzovd.bin"

echo "== Stage C behavior (EKVVOD from .be): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_ekvvod_behavior.nano -o "$OUT/stage_c_ekvvod.bin"
echo "== Stage C behavior (EKVVOD from .be): run =="
"$OUT/stage_c_ekvvod.bin"

echo "== Stage C behavior (SIPROG from .be): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_siprog_behavior.nano -o "$OUT/stage_c_siprog.bin"
echo "== Stage C behavior (SIPROG from .be): run =="
"$OUT/stage_c_siprog.bin"

echo "== Stage C behavior (GEN from .be): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_gen_behavior.nano -o "$OUT/stage_c_gen.bin"
echo "== Stage C behavior (GEN from .be): run =="
"$OUT/stage_c_gen.bin"

echo "== Stage C behavior (IO from .be): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_io_behavior.nano -o "$OUT/stage_c_io_behavior.bin"
echo "== Stage C behavior (IO from .be): run =="
"$OUT/stage_c_io_behavior.bin"

echo "== Stage C behavior (SOSTAV from .be): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_sostav_behavior.nano -o "$OUT/stage_c_sostav.bin"
echo "== Stage C behavior (SOSTAV from .be): run =="
"$OUT/stage_c_sostav.bin"

echo "== Stage C behavior (PRISKV/СКВ from .be): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_priskv_behavior.nano -o "$OUT/stage_c_priskv.bin"
echo "== Stage C behavior (PRISKV/СКВ from .be): run =="
"$OUT/stage_c_priskv.bin"

echo "== Stage C behavior (PROARX from .be): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_proarx_behavior.nano -o "$OUT/stage_c_proarx.bin"
echo "== Stage C behavior (PROARX from .be): run =="
"$OUT/stage_c_proarx.bin"

echo "== Stage C behavior (SMENA2 from .be): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_smena2_behavior.nano -o "$OUT/stage_c_smena2.bin"
echo "== Stage C behavior (SMENA2 from .be): run =="
"$OUT/stage_c_smena2.bin"

echo "== Stage C behavior (SMENA3 from .be): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_smena3_behavior.nano -o "$OUT/stage_c_smena3.bin"
echo "== Stage C behavior (SMENA3 from .be): run =="
"$OUT/stage_c_smena3.bin"

echo "== Stage C behavior (GIDRA from .be): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_gidra_behavior.nano -o "$OUT/stage_c_gidra.bin"
echo "== Stage C behavior (GIDRA from .be): run =="
"$OUT/stage_c_gidra.bin"

echo "== Stage C behavior (APUNKT from .be): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_apunkt_behavior.nano -o "$OUT/stage_c_apunkt.bin"
echo "== Stage C behavior (APUNKT from .be): run =="
"$OUT/stage_c_apunkt.bin"

echo "== Stage C behavior (BOP from .be): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_bop_behavior.nano -o "$OUT/stage_c_bop.bin"
echo "== Stage C behavior (BOP from .be): run =="
"$OUT/stage_c_bop.bin"

echo "== Stage C behavior (BOP1 from .be): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_bop1_behavior.nano -o "$OUT/stage_c_bop1.bin"
echo "== Stage C behavior (BOP1 from .be): run =="
"$OUT/stage_c_bop1.bin"

echo "== Stage C behavior (PLBESM from .be): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_plbesm_behavior.nano -o "$OUT/stage_c_plbesm.bin"
echo "== Stage C behavior (PLBESM from .be): run =="
"$OUT/stage_c_plbesm.bin"

echo "== Stage C behavior (KOMAR from .be): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_komar_behavior.nano -o "$OUT/stage_c_komar.bin"
echo "== Stage C behavior (KOMAR from .be): run =="
"$OUT/stage_c_komar.bin"

echo "== Stage C behavior (TRAKH from .be): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_trakh_behavior.nano -o "$OUT/stage_c_trakh.bin"
echo "== Stage C behavior (TRAKH from .be): run =="
"$OUT/stage_c_trakh.bin"

echo "== Stage C behavior (SME from .be): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_sme_behavior.nano -o "$OUT/stage_c_sme.bin"
echo "== Stage C behavior (SME from .be): run =="
"$OUT/stage_c_sme.bin"

echo "== Stage C behavior (PIBESM from .be): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_pibesm_behavior.nano -o "$OUT/stage_c_pibesm.bin"
echo "== Stage C behavior (PIBESM from .be): run =="
"$OUT/stage_c_pibesm.bin"

echo "== Stage C behavior (KOKA from .be): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_koka_behavior.nano -o "$OUT/stage_c_koka.bin"
echo "== Stage C behavior (KOKA from .be): run =="
"$OUT/stage_c_koka.bin"

echo "== Stage C behavior (USTSNYA from .be): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_ustsnya_behavior.nano -o "$OUT/stage_c_ustsnya.bin"
echo "== Stage C behavior (USTSNYA from .be): run =="
"$OUT/stage_c_ustsnya.bin"

echo "== Stage C behavior (NAKOPL from .be): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_nakopl_behavior.nano -o "$OUT/stage_c_nakopl.bin"
echo "== Stage C behavior (NAKOPL from .be): run =="
"$OUT/stage_c_nakopl.bin"

echo "== Stage C behavior (ARKHIN from .be): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_arkhin_behavior.nano -o "$OUT/stage_c_arkhin.bin"
echo "== Stage C behavior (ARKHIN from .be): run =="
"$OUT/stage_c_arkhin.bin"

echo "== Stage C behavior (RA from .be): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_ra_behavior.nano -o "$OUT/stage_c_ra.bin"
echo "== Stage C behavior (RA from .be): run =="
"$OUT/stage_c_ra.bin"

echo "== Stage C behavior (AVRASP from .be): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_avrasp_behavior.nano -o "$OUT/stage_c_avrasp.bin"
echo "== Stage C behavior (AVRASP from .be): run =="
"$OUT/stage_c_avrasp.bin"

echo "== Stage C behavior (STAT1S from .be): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_stat1s_behavior.nano -o "$OUT/stage_c_stat1s.bin"
echo "== Stage C behavior (STAT1S from .be): run =="
"$OUT/stage_c_stat1s.bin"

echo "== Stage C behavior (STAT2S from .be): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_stat2s_behavior.nano -o "$OUT/stage_c_stat2s.bin"
echo "== Stage C behavior (STAT2S from .be): run =="
"$OUT/stage_c_stat2s.bin"

echo "== Stage C behavior (DNEPR from .be): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_dnepr_behavior.nano -o "$OUT/stage_c_dnepr.bin"
echo "== Stage C behavior (DNEPR from .be): run =="
"$OUT/stage_c_dnepr.bin"

echo "== Stage C behavior (ROBOT from .be): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_robot_behavior.nano -o "$OUT/stage_c_robot.bin"
echo "== Stage C behavior (ROBOT from .be): run =="
"$OUT/stage_c_robot.bin"

echo "== Stage C behavior (BONBOT from .be): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_bonbot_behavior.nano -o "$OUT/stage_c_bonbot.bin"
echo "== Stage C behavior (BONBOT from .be): run =="
"$OUT/stage_c_bonbot.bin"

echo "== Stage C behavior (GP3 from .be): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_gp3_behavior.nano -o "$OUT/stage_c_gp3.bin"
echo "== Stage C behavior (GP3 from .be): run =="
"$OUT/stage_c_gp3.bin"

echo "== Stage C behavior (GP2 from .be): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_gp2_behavior.nano -o "$OUT/stage_c_gp2.bin"
echo "== Stage C behavior (GP2 from .be): run =="
"$OUT/stage_c_gp2.bin"

echo "== Stage C behavior (RPIPL from .be): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_rpipl_behavior.nano -o "$OUT/stage_c_rpipl.bin"
echo "== Stage C behavior (RPIPL from .be): run =="
"$OUT/stage_c_rpipl.bin"

echo "== Stage C behavior (PEREKH from .be): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_perekh_behavior.nano -o "$OUT/stage_c_perekh.bin"
echo "== Stage C behavior (PEREKH from .be): run =="
"$OUT/stage_c_perekh.bin"

echo "== Stage C behavior (BENSON from .be): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_benson_behavior.nano -o "$OUT/stage_c_benson.bin"
echo "== Stage C behavior (BENSON from .be): run =="
"$OUT/stage_c_benson.bin"

echo "== Stage C behavior (CIRKUL from .be): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_cirkul_behavior.nano -o "$OUT/stage_c_cirkul.bin"
echo "== Stage C behavior (CIRKUL from .be): run =="
"$OUT/stage_c_cirkul.bin"

echo "== Stage C behavior (GP1 from .be): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_gp1_behavior.nano -o "$OUT/stage_c_gp1.bin"
echo "== Stage C behavior (GP1 from .be): run =="
"$OUT/stage_c_gp1.bin"

echo "== Stage C behavior (GP4 from .be): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_gp4_behavior.nano -o "$OUT/stage_c_gp4.bin"
echo "== Stage C behavior (GP4 from .be): run =="
"$OUT/stage_c_gp4.bin"

echo "== Stage C behavior (SLOJKA from .be): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_slojka_behavior.nano -o "$OUT/stage_c_slojka.bin"
echo "== Stage C behavior (SLOJKA from .be): run =="
"$OUT/stage_c_slojka.bin"

echo "== Stage C behavior (BOP2 from .be): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_bop2_behavior.nano -o "$OUT/stage_c_bop2.bin"
echo "== Stage C behavior (BOP2 from .be): run =="
"$OUT/stage_c_bop2.bin"

echo "== Stage C behavior (NROT from .be): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_nrot_behavior.nano -o "$OUT/stage_c_nrot.bin"
echo "== Stage C behavior (NROT from .be): run =="
"$OUT/stage_c_nrot.bin"

echo "== Stage C behavior (NEROT from .be): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_nerot_behavior.nano -o "$OUT/stage_c_nerot.bin"
echo "== Stage C behavior (NEROT from .be): run =="
"$OUT/stage_c_nerot.bin"

echo "== Stage C behavior (SVYAZ from .be): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_svyaz_behavior.nano -o "$OUT/stage_c_svyaz.bin"
echo "== Stage C behavior (SVYAZ from .be): run =="
"$OUT/stage_c_svyaz.bin"

echo "== Stage C behavior (VYZOVD from .be): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_vyzovd_behavior.nano -o "$OUT/stage_c_vyzovd.bin"
echo "== Stage C behavior (VYZOVD from .be): run =="
"$OUT/stage_c_vyzovd.bin"

echo "== Stage C behavior (EKVVOD from .be): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_ekvvod_behavior.nano -o "$OUT/stage_c_ekvvod.bin"
echo "== Stage C behavior (EKVVOD from .be): run =="
"$OUT/stage_c_ekvvod.bin"

echo "== Stage C behavior (SIPROG from .be): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_siprog_behavior.nano -o "$OUT/stage_c_siprog.bin"
echo "== Stage C behavior (SIPROG from .be): run =="
"$OUT/stage_c_siprog.bin"

echo "== Stage C behavior (GEN from .be): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_gen_behavior.nano -o "$OUT/stage_c_gen.bin"
echo "== Stage C behavior (GEN from .be): run =="
"$OUT/stage_c_gen.bin"

echo "== Stage C behavior (CLOCK from .be): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_clock_behavior.nano -o "$OUT/stage_c_clock.bin"
echo "== Stage C behavior (CLOCK from .be): run =="
"$OUT/stage_c_clock.bin"

echo "== Stage C behavior (DUDKA from .be): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_dudka_behavior.nano -o "$OUT/stage_c_dudka.bin"
echo "== Stage C behavior (DUDKA from .be): run =="
"$OUT/stage_c_dudka.bin"

echo "== Stage C behavior (ESPI80 from .be): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_espi80_behavior.nano -o "$OUT/stage_c_espi80.bin"
echo "== Stage C behavior (ESPI80 from .be): run =="
"$OUT/stage_c_espi80.bin"

echo "== Stage C behavior (ESPL from .be): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_espl_behavior.nano -o "$OUT/stage_c_espl.bin"
echo "== Stage C behavior (ESPL from .be): run =="
"$OUT/stage_c_espl.bin"

echo "== Stage C behavior (KONVOY from .be): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_konvoy_behavior.nano -o "$OUT/stage_c_konvoy.bin"
echo "== Stage C behavior (KONVOY from .be): run =="
"$OUT/stage_c_konvoy.bin"

echo "== Stage C behavior (NEREZA from .be): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_nereza_behavior.nano -o "$OUT/stage_c_nereza.bin"
echo "== Stage C behavior (NEREZA from .be): run =="
"$OUT/stage_c_nereza.bin"

echo "== Stage C behavior (PECHAT from .be): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_pechat_behavior.nano -o "$OUT/stage_c_pechat.bin"
echo "== Stage C behavior (PECHAT from .be): run =="
"$OUT/stage_c_pechat.bin"

echo "== Stage C behavior (ESUVVK from .be): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_esuvvk_behavior.nano -o "$OUT/stage_c_esuvvk.bin"
echo "== Stage C behavior (ESUVVK from .be): run =="
"$OUT/stage_c_esuvvk.bin"

echo "== Stage C behavior (EK7 from .be): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_ek7_behavior.nano -o "$OUT/stage_c_ek7.bin"
echo "== Stage C behavior (EK7 from .be): run =="
"$OUT/stage_c_ek7.bin"

echo "== Stage C behavior (E71TK from .be): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_e71tk_behavior.nano -o "$OUT/stage_c_e71tk.bin"
echo "== Stage C behavior (E71TK from .be): run =="
"$OUT/stage_c_e71tk.bin"

echo "== Stage C behavior (E60D from .be): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_e60d_behavior.nano -o "$OUT/stage_c_e60d.bin"
echo "== Stage C behavior (E60D from .be): run =="
"$OUT/stage_c_e60d.bin"

echo "== Stage C behavior (EK6 from .be): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_ek6_behavior.nano -o "$OUT/stage_c_ek6.bin"
echo "== Stage C behavior (EK6 from .be): run =="
"$OUT/stage_c_ek6.bin"

echo "== Stage C behavior (EK5 from .be): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_ek5_behavior.nano -o "$OUT/stage_c_ek5.bin"
echo "== Stage C behavior (EK5 from .be): run =="
"$OUT/stage_c_ek5.bin"

echo "== Stage C behavior (EK3 from .be): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_ek3_behavior.nano -o "$OUT/stage_c_ek3.bin"
echo "== Stage C behavior (EK3 from .be): run =="
"$OUT/stage_c_ek3.bin"

echo "== Stage C behavior (EK4 from .be): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_ek4_behavior.nano -o "$OUT/stage_c_ek4.bin"
echo "== Stage C behavior (EK4 from .be): run =="
"$OUT/stage_c_ek4.bin"

echo "== Stage C behavior (EK2 from .be): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_ek2_behavior.nano -o "$OUT/stage_c_ek2.bin"
echo "== Stage C behavior (EK2 from .be): run =="
"$OUT/stage_c_ek2.bin"

echo "== Stage C behavior (SPOE67 from .be): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_spoe67_behavior.nano -o "$OUT/stage_c_spoe67.bin"
echo "== Stage C behavior (SPOE67 from .be): run =="
"$OUT/stage_c_spoe67.bin"

echo "== Stage C behavior (SPE66 from .be): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_spe66_behavior.nano -o "$OUT/stage_c_spe66.bin"
echo "== Stage C behavior (SPE66 from .be): run =="
"$OUT/stage_c_spe66.bin"

echo "== Stage C behavior (EKO from .be): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_eko_behavior.nano -o "$OUT/stage_c_eko.bin"
echo "== Stage C behavior (EKO from .be): run =="
"$OUT/stage_c_eko.bin"

echo "== Stage C behavior (PRIK8 from .be): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_prik8_behavior.nano -o "$OUT/stage_c_prik8.bin"
echo "== Stage C behavior (PRIK8 from .be): run =="
"$OUT/stage_c_prik8.bin"

echo "== Stage C behavior (PRIK4 from .be): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_prik4_behavior.nano -o "$OUT/stage_c_prik4.bin"
echo "== Stage C behavior (PRIK4 from .be): run =="
"$OUT/stage_c_prik4.bin"

echo "== Stage C behavior (PRIK2 from .be): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_prik2_behavior.nano -o "$OUT/stage_c_prik2.bin"
echo "== Stage C behavior (PRIK2 from .be): run =="
"$OUT/stage_c_prik2.bin"

echo "== Stage C behavior (JANUS from .be): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_janus_behavior.nano -o "$OUT/stage_c_janus.bin"
echo "== Stage C behavior (JANUS from .be): run =="
"$OUT/stage_c_janus.bin"

echo "== Stage C behavior (BAC from .be): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_bac_behavior.nano -o "$OUT/stage_c_bac.bin"
echo "== Stage C behavior (BAC from .be): run =="
"$OUT/stage_c_bac.bin"

echo "== Stage C behavior (FMT from .be): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_fmt_behavior.nano -o "$OUT/stage_c_fmt.bin"
echo "== Stage C behavior (FMT from .be): run =="
"$OUT/stage_c_fmt.bin"

echo "== Stage C behavior (OBRAZ from .be): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_obraz_behavior.nano -o "$OUT/stage_c_obraz.bin"
echo "== Stage C behavior (OBRAZ from .be): run =="
"$OUT/stage_c_obraz.bin"

echo "== Stage C behavior (METKI from .be): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_metki_behavior.nano -o "$OUT/stage_c_metki.bin"
echo "== Stage C behavior (METKI from .be): run =="
"$OUT/stage_c_metki.bin"

echo "== Stage C behavior (VYDINS from .be): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_vydins_behavior.nano -o "$OUT/stage_c_vydins.bin"
echo "== Stage C behavior (VYDINS from .be): run =="
"$OUT/stage_c_vydins.bin"

echo "== Stage C behavior (PRIK1 from .be): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_prik1_behavior.nano -o "$OUT/stage_c_prik1.bin"
echo "== Stage C behavior (PRIK1 from .be): run =="
"$OUT/stage_c_prik1.bin"

echo "== Stage C behavior (PRIK5 from .be): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_prik5_behavior.nano -o "$OUT/stage_c_prik5.bin"
echo "== Stage C behavior (PRIK5 from .be): run =="
"$OUT/stage_c_prik5.bin"

echo "== Stage C behavior (PRIK3 from .be): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_prik3_behavior.nano -o "$OUT/stage_c_prik3.bin"
echo "== Stage C behavior (PRIK3 from .be): run =="
"$OUT/stage_c_prik3.bin"

echo "== Stage C behavior (PRIK6 from .be): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_prik6_behavior.nano -o "$OUT/stage_c_prik6.bin"
echo "== Stage C behavior (PRIK6 from .be): run =="
"$OUT/stage_c_prik6.bin"

echo "== Stage C behavior (PRIK7 from .be): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_prik7_behavior.nano -o "$OUT/stage_c_prik7.bin"
echo "== Stage C behavior (PRIK7 from .be): run =="
"$OUT/stage_c_prik7.bin"

echo "== Stage C behavior (KCH from .be): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_kch_behavior.nano -o "$OUT/stage_c_kch.bin"
echo "== Stage C behavior (KCH from .be): run =="
"$OUT/stage_c_kch.bin"

echo "== Stage C behavior (KZ from .be): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_kz_behavior.nano -o "$OUT/stage_c_kz.bin"
echo "== Stage C behavior (KZ from .be): run =="
"$OUT/stage_c_kz.bin"

echo "== Stage C behavior (PCHKZ from .be): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_pchkz_behavior.nano -o "$OUT/stage_c_pchkz.bin"
echo "== Stage C behavior (PCHKZ from .be): run =="
"$OUT/stage_c_pchkz.bin"

echo "== Stage C behavior (KZ1 from .be): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_kz1_behavior.nano -o "$OUT/stage_c_kz1.bin"
echo "== Stage C behavior (KZ1 from .be): run =="
"$OUT/stage_c_kz1.bin"

echo "== Stage C behavior (EKGDR from .be): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_ekgdr_behavior.nano -o "$OUT/stage_c_ekgdr.bin"
echo "== Stage C behavior (EKGDR from .be): run =="
"$OUT/stage_c_ekgdr.bin"

echo "== Stage C behavior (EKST from .be): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_ekst_behavior.nano -o "$OUT/stage_c_ekst.bin"
echo "== Stage C behavior (EKST from .be): run =="
"$OUT/stage_c_ekst.bin"

echo "== Stage C behavior (E60 from .be): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_e60_behavior.nano -o "$OUT/stage_c_e60.bin"
echo "== Stage C behavior (E60 from .be): run =="
"$OUT/stage_c_e60.bin"

echo "== Stage C behavior (E64 from .be): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_e64_behavior.nano -o "$OUT/stage_c_e64.bin"
echo "== Stage C behavior (E64 from .be): run =="
"$OUT/stage_c_e64.bin"

echo "== Stage C behavior (PRIKAZ from .be): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_prikaz_behavior.nano -o "$OUT/stage_c_prikaz.bin"
echo "== Stage C behavior (PRIKAZ from .be): run =="
"$OUT/stage_c_prikaz.bin"

echo "== Stage C behavior (SMENA3 from .be): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_smena3_behavior.nano -o "$OUT/stage_c_smena3.bin"
echo "== Stage C behavior (SMENA3 from .be): run =="
"$OUT/stage_c_smena3.bin"

echo "== Stage C behavior (GIDRA from .be): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_gidra_behavior.nano -o "$OUT/stage_c_gidra.bin"
echo "== Stage C behavior (GIDRA from .be): run =="
"$OUT/stage_c_gidra.bin"

echo "== Stage C behavior (APUNKT from .be): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_apunkt_behavior.nano -o "$OUT/stage_c_apunkt.bin"
echo "== Stage C behavior (APUNKT from .be): run =="
"$OUT/stage_c_apunkt.bin"

echo "== Stage C behavior (BOP from .be): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_bop_behavior.nano -o "$OUT/stage_c_bop.bin"
echo "== Stage C behavior (BOP from .be): run =="
"$OUT/stage_c_bop.bin"

echo "== Stage C behavior (BOP1 from .be): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_bop1_behavior.nano -o "$OUT/stage_c_bop1.bin"
echo "== Stage C behavior (BOP1 from .be): run =="
"$OUT/stage_c_bop1.bin"

echo "== Stage C behavior (PLBESM from .be): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_plbesm_behavior.nano -o "$OUT/stage_c_plbesm.bin"
echo "== Stage C behavior (PLBESM from .be): run =="
"$OUT/stage_c_plbesm.bin"

echo "== Stage C behavior (KOMAR from .be): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_komar_behavior.nano -o "$OUT/stage_c_komar.bin"
echo "== Stage C behavior (KOMAR from .be): run =="
"$OUT/stage_c_komar.bin"

echo "== Stage C behavior (TRAKH from .be): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_trakh_behavior.nano -o "$OUT/stage_c_trakh.bin"
echo "== Stage C behavior (TRAKH from .be): run =="
"$OUT/stage_c_trakh.bin"

echo "== Stage C behavior (SME from .be): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_sme_behavior.nano -o "$OUT/stage_c_sme.bin"
echo "== Stage C behavior (SME from .be): run =="
"$OUT/stage_c_sme.bin"

echo "== Stage C behavior (PIBESM from .be): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_pibesm_behavior.nano -o "$OUT/stage_c_pibesm.bin"
echo "== Stage C behavior (PIBESM from .be): run =="
"$OUT/stage_c_pibesm.bin"

echo "== Stage C behavior (KOKA from .be): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_koka_behavior.nano -o "$OUT/stage_c_koka.bin"
echo "== Stage C behavior (KOKA from .be): run =="
"$OUT/stage_c_koka.bin"

echo "== Stage C behavior (USTSNYA from .be): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_ustsnya_behavior.nano -o "$OUT/stage_c_ustsnya.bin"
echo "== Stage C behavior (USTSNYA from .be): run =="
"$OUT/stage_c_ustsnya.bin"

echo "== Stage C behavior (NAKOPL from .be): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_nakopl_behavior.nano -o "$OUT/stage_c_nakopl.bin"
echo "== Stage C behavior (NAKOPL from .be): run =="
"$OUT/stage_c_nakopl.bin"

echo "== Stage C behavior (ARKHIN from .be): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_arkhin_behavior.nano -o "$OUT/stage_c_arkhin.bin"
echo "== Stage C behavior (ARKHIN from .be): run =="
"$OUT/stage_c_arkhin.bin"

echo "== Stage C behavior (RA from .be): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_ra_behavior.nano -o "$OUT/stage_c_ra.bin"
echo "== Stage C behavior (RA from .be): run =="
"$OUT/stage_c_ra.bin"

echo "== Stage C behavior (AVRASP from .be): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_avrasp_behavior.nano -o "$OUT/stage_c_avrasp.bin"
echo "== Stage C behavior (AVRASP from .be): run =="
"$OUT/stage_c_avrasp.bin"

echo "== Stage C behavior (STAT1S from .be): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_stat1s_behavior.nano -o "$OUT/stage_c_stat1s.bin"
echo "== Stage C behavior (STAT1S from .be): run =="
"$OUT/stage_c_stat1s.bin"

echo "== Stage C behavior (STAT2S from .be): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_stat2s_behavior.nano -o "$OUT/stage_c_stat2s.bin"
echo "== Stage C behavior (STAT2S from .be): run =="
"$OUT/stage_c_stat2s.bin"

echo "== Stage C behavior (DNEPR from .be): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_dnepr_behavior.nano -o "$OUT/stage_c_dnepr.bin"
echo "== Stage C behavior (DNEPR from .be): run =="
"$OUT/stage_c_dnepr.bin"

echo "== Stage C behavior (ROBOT from .be): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_robot_behavior.nano -o "$OUT/stage_c_robot.bin"
echo "== Stage C behavior (ROBOT from .be): run =="
"$OUT/stage_c_robot.bin"

echo "== Stage C behavior (BONBOT from .be): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_bonbot_behavior.nano -o "$OUT/stage_c_bonbot.bin"
echo "== Stage C behavior (BONBOT from .be): run =="
"$OUT/stage_c_bonbot.bin"

echo "== Stage C behavior (GP3 from .be): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_gp3_behavior.nano -o "$OUT/stage_c_gp3.bin"
echo "== Stage C behavior (GP3 from .be): run =="
"$OUT/stage_c_gp3.bin"

echo "== Stage C behavior (GP2 from .be): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_gp2_behavior.nano -o "$OUT/stage_c_gp2.bin"
echo "== Stage C behavior (GP2 from .be): run =="
"$OUT/stage_c_gp2.bin"

echo "== Stage C behavior (RPIPL from .be): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_rpipl_behavior.nano -o "$OUT/stage_c_rpipl.bin"
echo "== Stage C behavior (RPIPL from .be): run =="
"$OUT/stage_c_rpipl.bin"

echo "== Stage C behavior (PEREKH from .be): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_perekh_behavior.nano -o "$OUT/stage_c_perekh.bin"
echo "== Stage C behavior (PEREKH from .be): run =="
"$OUT/stage_c_perekh.bin"

echo "== Stage C behavior (BENSON from .be): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_benson_behavior.nano -o "$OUT/stage_c_benson.bin"
echo "== Stage C behavior (BENSON from .be): run =="
"$OUT/stage_c_benson.bin"

echo "== Stage C behavior (CIRKUL from .be): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_cirkul_behavior.nano -o "$OUT/stage_c_cirkul.bin"
echo "== Stage C behavior (CIRKUL from .be): run =="
"$OUT/stage_c_cirkul.bin"

echo "== Stage C behavior (GP1 from .be): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_gp1_behavior.nano -o "$OUT/stage_c_gp1.bin"
echo "== Stage C behavior (GP1 from .be): run =="
"$OUT/stage_c_gp1.bin"

echo "== Stage C behavior (GP4 from .be): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_gp4_behavior.nano -o "$OUT/stage_c_gp4.bin"
echo "== Stage C behavior (GP4 from .be): run =="
"$OUT/stage_c_gp4.bin"

echo "== Stage C behavior (SLOJKA from .be): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_slojka_behavior.nano -o "$OUT/stage_c_slojka.bin"
echo "== Stage C behavior (SLOJKA from .be): run =="
"$OUT/stage_c_slojka.bin"

echo "== Stage C behavior (BOP2 from .be): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_bop2_behavior.nano -o "$OUT/stage_c_bop2.bin"
echo "== Stage C behavior (BOP2 from .be): run =="
"$OUT/stage_c_bop2.bin"

echo "== Stage C behavior (NROT from .be): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_nrot_behavior.nano -o "$OUT/stage_c_nrot.bin"
echo "== Stage C behavior (NROT from .be): run =="
"$OUT/stage_c_nrot.bin"

echo "== Stage C behavior (NEROT from .be): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_nerot_behavior.nano -o "$OUT/stage_c_nerot.bin"
echo "== Stage C behavior (NEROT from .be): run =="
"$OUT/stage_c_nerot.bin"

echo "== Stage C behavior (SVYAZ from .be): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_svyaz_behavior.nano -o "$OUT/stage_c_svyaz.bin"
echo "== Stage C behavior (SVYAZ from .be): run =="
"$OUT/stage_c_svyaz.bin"

echo "== Stage C behavior (VYZOVD from .be): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_vyzovd_behavior.nano -o "$OUT/stage_c_vyzovd.bin"
echo "== Stage C behavior (VYZOVD from .be): run =="
"$OUT/stage_c_vyzovd.bin"

echo "== Stage C behavior (EKVVOD from .be): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_ekvvod_behavior.nano -o "$OUT/stage_c_ekvvod.bin"
echo "== Stage C behavior (EKVVOD from .be): run =="
"$OUT/stage_c_ekvvod.bin"

echo "== Stage C behavior (SIPROG from .be): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_siprog_behavior.nano -o "$OUT/stage_c_siprog.bin"
echo "== Stage C behavior (SIPROG from .be): run =="
"$OUT/stage_c_siprog.bin"

echo "== Stage C behavior (GEN from .be): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_gen_behavior.nano -o "$OUT/stage_c_gen.bin"
echo "== Stage C behavior (GEN from .be): run =="
"$OUT/stage_c_gen.bin"

echo "== Stage C behavior (SMENA1 from .be): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_smena1_behavior.nano -o "$OUT/stage_c_smena1.bin"
echo "== Stage C behavior (SMENA1 from .be): run =="
"$OUT/stage_c_smena1.bin"

echo "== Stage C module-pack MISC6 (remaining be modules): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_misc6.nano -o "$OUT/stage_c_misc6.bin"
echo "== Stage C module-pack MISC6 (remaining be modules): run =="
"$OUT/stage_c_misc6.bin"

echo "== Stage C behavior (VZU from .be): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_vzu_behavior.nano -o "$OUT/stage_c_vzu.bin"
echo "== Stage C behavior (VZU from .be): run =="
"$OUT/stage_c_vzu.bin"

echo "== Stage C behavior (DISKI from .be): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_diski_behavior.nano -o "$OUT/stage_c_diski.bin"
echo "== Stage C behavior (DISKI from .be): run =="
"$OUT/stage_c_diski.bin"

echo "== Stage C behavior (DMLMB from .be): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_dmlmb_behavior.nano -o "$OUT/stage_c_dmlmb.bin"
echo "== Stage C behavior (DMLMB from .be): run =="
"$OUT/stage_c_dmlmb.bin"

echo "== Stage C behavior (REZARKH from .be): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_rezarkh_behavior.nano -o "$OUT/stage_c_rezarkh.bin"
echo "== Stage C behavior (REZARKH from .be): run =="
"$OUT/stage_c_rezarkh.bin"

echo "== Stage C behavior (V1K from .be): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_v1k_behavior.nano -o "$OUT/stage_c_v1k.bin"
echo "== Stage C behavior (V1K from .be): run =="
"$OUT/stage_c_v1k.bin"

echo "== Stage C behavior (V3V4 from .be): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_v3v4_behavior.nano -o "$OUT/stage_c_v3v4.bin"
echo "== Stage C behavior (V3V4 from .be): run =="
"$OUT/stage_c_v3v4.bin"

echo "== Stage C behavior (V6V7 from .be): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_v6v7_behavior.nano -o "$OUT/stage_c_v6v7.bin"
echo "== Stage C behavior (V6V7 from .be): run =="
"$OUT/stage_c_v6v7.bin"

echo "== Stage C behavior (NRKOD from .be): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_nrkod_behavior.nano -o "$OUT/stage_c_nrkod.bin"
echo "== Stage C behavior (NRKOD from .be): run =="
"$OUT/stage_c_nrkod.bin"

echo "== Stage C behavior (KHLAM from .be): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_khlam_behavior.nano -o "$OUT/stage_c_khlam.bin"
echo "== Stage C behavior (KHLAM from .be): run =="
"$OUT/stage_c_khlam.bin"

echo "== Stage C behavior (TERM from .be): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_term_behavior.nano -o "$OUT/stage_c_term.bin"
echo "== Stage C behavior (TERM from .be): run =="
"$OUT/stage_c_term.bin"

echo "== Stage C behavior (SBOR80 from .be): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_sbor80_behavior.nano -o "$OUT/stage_c_sbor80.bin"
echo "== Stage C behavior (SBOR80 from .be): run =="
"$OUT/stage_c_sbor80.bin"

echo "== Stage C behavior (KANAL from .be): compile =="
"$NANOC" nanodisp/tests/func_model_stage_c_kanal_behavior.nano -o "$OUT/stage_c_kanal.bin"
echo "== Stage C behavior (KANAL from .be): run =="
"$OUT/stage_c_kanal.bin"

echo "== simh operability check (tmux besm6) =="
if tmux has-session -t besm6 2>/dev/null; then
  tmux capture-pane -pt besm6 -S -20 | grep -E "CM1П|ЭBM-3" | tail -3 || echo "NO_CM1P_LINE_FOUND"
else
  echo "NO_BESM6_SESSION"
fi

echo "ALL_FUNC_MODEL_TESTS_PASS"
