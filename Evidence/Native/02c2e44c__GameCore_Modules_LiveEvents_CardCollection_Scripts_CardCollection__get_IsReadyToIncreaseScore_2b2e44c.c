/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.CardCollection$$get_IsReadyToIncreaseScore
bool _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__get_IsReadyToIncreaseScore (_GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.CardCollection.Scripts.CardCollection$$get_IsReadyToIncreaseScore
   bool 
   _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__get_IsReadyToIncreaseScore
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection_o* __this, const MethodInfo*
   method); */

uint _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__get_IsReadyToIncreaseScore_2b2e44c
               (undefined8 param_1)

{
  uint uVar1;
  ulong uVar2;
  long *plVar3;
  undefined8 *puVar4;
  long lVar5;
  int *piVar6;
  
                    /* catch() { ... } // from try @ 02c2e42c with catch @ 02c2e450 */
                    /* try { // try from 02c2e458 to 02d2e46b has its CatchHandler @ 02c2e5ac */
  if ((bRam000000000646eaf1 & 1) == 0) {
                    /* catch() { ... } // from try @ 02c2e2b8 with catch @ 02c2e46c
                       try { // try from 02c2e46c to 02d2e48b has its CatchHandler @ 02c2dec4 */
    FUN_028c25b8(PTR_DAT_0607e6e8);
                    /* catch() { ... } // from try @ 02c2e0f4 with catch @ 02c2e470 */
                    /* catch() { ... } // from try @ 02c2e314 with catch @ 02c2e474 */
    bRam000000000646eaf1 = 1;
  }
  uVar2 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__get_IsReadyToOpenPacks_2b2e518
                    (param_1);
  if ((uVar2 & 1) == 0) {
    uVar1 = 0;
  }
  else {
    plVar3 = (long *)_GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__get_StageData_2b2e238
                               (param_1);
                    /* try { // try from 02c2e48c to 02d2e48f has its CatchHandler @ 02c2e49c */
    if (plVar3 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    lVar5 = *plVar3;
                    /* catch() { ... } // from try @ 02c2e48c with catch @ 02c2e49c */
    uVar2 = (ulong)*(ushort *)(lVar5 + 0x12e);
    if (uVar2 != 0) {
      piVar6 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
      do {
        if (*(long *)(piVar6 + -2) == *(long *)PTR_DAT_0607e6e8) {
          puVar4 = (undefined8 *)(lVar5 + (long)(*piVar6 + 2) * 0x10 + 0x138);
          goto LAB_02c2e4f4;
        }
        uVar2 = uVar2 - 1;
        piVar6 = piVar6 + 4;
      } while (uVar2 != 0);
    }
                    /* try { // try from 02c2e4d4 to 02d2e507 has its CatchHandler @ 02c2e5ac */
    puVar4 = (undefined8 *)FUN_028afe54(plVar3,*(long *)PTR_DAT_0607e6e8,2);
LAB_02c2e4f4:
    uVar1 = (*(code *)*puVar4)(plVar3,puVar4[1]);
    uVar1 = uVar1 ^ 1;
  }
                    /* catch() { ... } // from try @ 02c2e150 with catch @ 02c2e508
                       try { // try from 02c2e508 to 02d2e51f has its CatchHandler @ 02c2dec4 */
  return uVar1 & 1;
}

