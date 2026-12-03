/* IL2CPP: _Project.Scripts.Backend.Services.TeamServiceExtensions$$GetDisplayScore
int64_t _Project_Scripts_Backend_Services_TeamServiceExtensions__GetDisplayScore (ElephantSocial_Team_Team_o* team, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.TeamServiceExtensions$$GetDisplayScore
   int64_t _Project_Scripts_Backend_Services_TeamServiceExtensions__GetDisplayScore
   (ElephantSocial_Team_Team_o* team, const MethodInfo* method); */

long _Project_Scripts_Backend_Services_TeamServiceExtensions__GetDisplayScore_2cd8a78(long param_1)

{
  undefined *puVar1;
  long lVar2;
  undefined8 uVar3;
  
  if ((bRam000000000646f988 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06078700);
    FUN_028c25b8(PTR_DAT_060727c8);
    bRam000000000646f988 = 1;
  }
  puVar1 = PTR_DAT_060727c8;
  if (param_1 == 0) {
                    /* catch() { ... } // from try @ 02dd8800 with catch @ 02dd8b50 */
    lVar2 = 0;
  }
  else {
    if (*(int *)(*(long *)PTR_DAT_060727c8 + 0xe0) == 0) {
      FUN_028c272c();
    }
                    /* try { // try from 02dd8ad0 to 02ed8ad7 has its CatchHandler @ 02dd8b40 */
    if (cRam000000000646e0a3 == '\0') {
      FUN_028c25b8(PTR_DAT_060727c8);
                    /* try { // try from 02dd8ae8 to 02ed8af3 has its CatchHandler @ 02dd8b3c */
      cRam000000000646e0a3 = '\x01';
    }
    lVar2 = *(long *)puVar1;
    if (*(int *)(lVar2 + 0xe0) == 0) {
                    /* try { // try from 02dd8af8 to 02ed8afb has its CatchHandler @ 02dd8be0 */
      FUN_028c272c();
                    /* try { // try from 02dd8afc to 02ed8aff has its CatchHandler @ 02dd8bd8 */
      lVar2 = *(long *)puVar1;
    }
                    /* try { // try from 02dd8b00 to 02ed8b03 has its CatchHandler @ 02dd8bd4 */
                    /* try { // try from 02dd8b04 to 02ed8b07 has its CatchHandler @ 02dd8bfc */
    lVar2 = *(long *)(*(long *)(lVar2 + 0xb8) + 0x20);
                    /* try { // try from 02dd8b08 to 02ed8b0b has its CatchHandler @ 02dd8bc0 */
                    /* try { // try from 02dd8b0c to 02ed8b0f has its CatchHandler @ 02dd8bf0 */
                    /* try { // try from 02dd8b10 to 02ed8b13 has its CatchHandler @ 02dd8c00 */
                    /* try { // try from 02dd8b14 to 02ed8b17 has its CatchHandler @ 02dd8bec */
                    /* try { // try from 02dd8b18 to 02ed8b1b has its CatchHandler @ 02dd8bf8 */
                    /* try { // try from 02dd8b1c to 02ed8b1f has its CatchHandler @ 02dd8c00 */
    if ((lVar2 == 0) ||
       (lVar2 = System_Lazy_object___get_Value_34b5d60(lVar2,*(undefined8 *)PTR_DAT_06078700),
       lVar2 == 0)) {
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 02dd88fc with catch @ 02dd8b60 */
      FUN_028c284c();
    }
                    /* try { // try from 02dd8b20 to 02ed8b23 has its CatchHandler @ 02dd8bdc */
    uVar3 = _Project_Scripts_Backend_Services_TeamService__get_TeamDisplayScoreStatId_2cc87d0();
                    /* try { // try from 02dd8b24 to 02ed8b27 has its CatchHandler @ 02dd8ba4 */
                    /* try { // try from 02dd8b28 to 02ed8b2b has its CatchHandler @ 02dd8ba0 */
                    /* try { // try from 02dd8b2c to 02ed8b2f has its CatchHandler @ 02dd8b98 */
                    /* try { // try from 02dd8b30 to 02ed8b33 has its CatchHandler @ 02dd8b90 */
    lVar2 = ElephantSocial_Team_Team__GetStatValue_2c12510(param_1,uVar3,0);
                    /* try { // try from 02dd8b34 to 02ed8b37 has its CatchHandler @ 02dd8b64 */
                    /* try { // try from 02dd8b38 to 02ed8b3b has its CatchHandler @ 02dd8b5c */
    if (lVar2 < 1) {
                    /* catch() { ... } // from try @ 02dd8ae8 with catch @ 02dd8b3c
                       try { // try from 02dd8b3c to 02ed8c17 has its CatchHandler @ 02dd7f58 */
                    /* catch() { ... } // from try @ 02dd8ad0 with catch @ 02dd8b40 */
      lVar2 = _Project_Scripts_Backend_Services_TeamServiceExtensions__GetTotalScoreParts_2cd8938
                        (param_1);
                    /* catch() { ... } // from try @ 02dd87d8 with catch @ 02dd8b44 */
                    /* catch() { ... } // from try @ 02dd8930 with catch @ 02dd8b48 */
      lVar2 = lVar2 + (lVar2 << 0x20) >> 0x20;
                    /* catch() { ... } // from try @ 02dd8918 with catch @ 02dd8b4c */
    }
  }
                    /* catch() { ... } // from try @ 02dd87ec with catch @ 02dd8b54 */
                    /* catch() { ... } // from try @ 02dd87dc with catch @ 02dd8b58 */
                    /* catch() { ... } // from try @ 02dd8b38 with catch @ 02dd8b5c */
  return lVar2;
}

