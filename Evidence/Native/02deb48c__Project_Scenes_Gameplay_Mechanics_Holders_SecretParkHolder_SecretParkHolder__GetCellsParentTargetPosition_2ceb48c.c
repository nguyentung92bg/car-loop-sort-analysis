/* IL2CPP: _Project.Scenes.Gameplay.Mechanics.Holders.SecretParkHolder.SecretParkHolder$$GetCellsParentTargetPosition
UnityEngine_Vector3_o _Project_Scenes_Gameplay_Mechanics_Holders_SecretParkHolder_SecretParkHolder__GetCellsParentTargetPosition (_Project_Scenes_Gameplay_Mechanics_Holders_SecretParkHolder_SecretParkHolder_o* __this, int32_t activeLineCount, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _Project.Scenes.Gameplay.Mechanics.Holders.SecretParkHolder.SecretParkHolder$$GetCellsParentTargetPosition
   UnityEngine_Vector3_o
   _Project_Scenes_Gameplay_Mechanics_Holders_SecretParkHolder_SecretParkHolder__GetCellsParentTargetPosition
   (_Project_Scenes_Gameplay_Mechanics_Holders_SecretParkHolder_SecretParkHolder_o* __this, int32_t
   activeLineCount, const MethodInfo* method); */

float _Project_Scenes_Gameplay_Mechanics_Holders_SecretParkHolder_SecretParkHolder__GetCellsParentTargetPosition_2ceb48c
                (long param_1,int param_2)

{
  uint uVar1;
  float fVar2;
  
  if ((bRam000000000646fa15 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06070a90);
    FUN_028c25b8(PTR_DAT_06070060);
    bRam000000000646fa15 = 1;
  }
  if (*(char *)(param_1 + 0x128) == '\0') {
    if (*(long *)(param_1 + 0x28) == 0) {
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 02deb15c with catch @ 02deb580 */
      FUN_028c284c();
    }
    fVar2 = (float)UnityEngine_Transform__get_localPosition_5873108(*(long *)(param_1 + 0x28),0);
  }
  else {
    fVar2 = *(float *)(param_1 + 300);
  }
                    /* try { // try from 02deb510 to 02eeb517 has its CatchHandler @ 02deb558 */
  uVar1 = *(int *)(param_1 + 0x24) - param_2;
  if (cRam000000000646d329 == '\0') {
    FUN_028c25b8(PTR_DAT_0606f198);
                    /* try { // try from 02deb528 to 02eeb533 has its CatchHandler @ 02deb554 */
    cRam000000000646d329 = '\x01';
  }
                    /* try { // try from 02deb538 to 02eeb53b has its CatchHandler @ 02deb5b0 */
                    /* try { // try from 02deb53c to 02eeb53f has its CatchHandler @ 02deb58c */
                    /* try { // try from 02deb540 to 02eeb543 has its CatchHandler @ 02deb57c */
                    /* try { // try from 02deb544 to 02eeb547 has its CatchHandler @ 02deb574 */
                    /* try { // try from 02deb548 to 02eeb54b has its CatchHandler @ 02deb598 */
                    /* try { // try from 02deb54c to 02eeb54f has its CatchHandler @ 02deb5a8 */
                    /* try { // try from 02deb550 to 02eeb553 has its CatchHandler @ 02deb594 */
                    /* catch() { ... } // from try @ 02deb528 with catch @ 02deb554
                       try { // try from 02deb554 to 02eeb5c7 has its CatchHandler @ 02deb074 */
                    /* catch() { ... } // from try @ 02deb510 with catch @ 02deb558 */
                    /* catch() { ... } // from try @ 02deb2b4 with catch @ 02deb55c */
                    /* catch() { ... } // from try @ 02deb2a8 with catch @ 02deb560 */
                    /* catch() { ... } // from try @ 02deb298 with catch @ 02deb564 */
                    /* catch() { ... } // from try @ 02deb240 with catch @ 02deb568 */
                    /* catch() { ... } // from try @ 02deb210 with catch @ 02deb56c */
                    /* catch() { ... } // from try @ 02deb188 with catch @ 02deb570 */
                    /* catch() { ... } // from try @ 02deb544 with catch @ 02deb574 */
                    /* catch() { ... } // from try @ 02deb274 with catch @ 02deb578 */
                    /* catch() { ... } // from try @ 02deb540 with catch @ 02deb57c */
  return fVar2 + (float)(int)(uVar1 & ((int)uVar1 >> 0x1f ^ 0xffffffffU)) * 2.75 *
                 *(float *)(*(long *)(*(long *)PTR_DAT_0606f198 + 0xb8) + 0x48);
}

