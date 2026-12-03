/* IL2CPP: _GameCore.Modules.LiveEvents.CollectAndWin.Scripts.CollectAndWin$$get_IsReadyToIncreaseScore
bool _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin__get_IsReadyToIncreaseScore (_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.CollectAndWin.Scripts.CollectAndWin$$get_IsReadyToIncreaseScore
   bool _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin__get_IsReadyToIncreaseScore
   (_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin_o* __this, const MethodInfo*
   method); */

bool _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin__get_IsReadyToIncreaseScore_2b05f10
               (long *param_1)

{
  int iVar1;
  int iVar2;
  ulong uVar3;
  long *plVar4;
  undefined8 *puVar5;
  long lVar6;
  int *piVar7;
  
                    /* try { // try from 02c05f24 to 02d05f27 has its CatchHandler @ 02c0624c */
  if ((bRam000000000646e961 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06074470);
    bRam000000000646e961 = 1;
  }
                    /* try { // try from 02c05f40 to 02d05f4b has its CatchHandler @ 02c061c0 */
  uVar3 = _GameCore_Modules_LiveEvents_Scripts_BaseEvent__get_IsReadyToIncreaseScore_2ae5474
                    (param_1,0);
                    /* try { // try from 02c05f5c to 02d05f5f has its CatchHandler @ 02c0624c */
                    /* try { // try from 02c05f60 to 02d05f67 has its CatchHandler @ 02c061bc */
  if (((uVar3 & 1) == 0) ||
     (uVar3 = (**(code **)(*param_1 + 0x338))(param_1,*(undefined8 *)(*param_1 + 0x340)),
     (uVar3 & 1) != 0)) {
    return false;
  }
  iVar1 = (**(code **)(*param_1 + 0x278))(param_1,*(undefined8 *)(*param_1 + 0x280));
                    /* try { // try from 02c05f84 to 02d05f87 has its CatchHandler @ 02c0624c */
  plVar4 = (long *)_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin__get_StageData_2b05870
                             (param_1);
  if (plVar4 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  lVar6 = *plVar4;
                    /* try { // try from 02c05fa0 to 02d05fab has its CatchHandler @ 02c061b0 */
  uVar3 = (ulong)*(ushort *)(lVar6 + 0x12e);
  if (uVar3 != 0) {
    piVar7 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
    do {
      if (*(long *)(piVar7 + -2) == *(long *)PTR_DAT_06074470) {
                    /* try { // try from 02c05fe4 to 02d05feb has its CatchHandler @ 02c061b8 */
        puVar5 = (undefined8 *)(lVar6 + (long)(*piVar7 + 4) * 0x10 + 0x138);
        goto LAB_02c05fec;
      }
      uVar3 = uVar3 - 1;
                    /* try { // try from 02c05fc4 to 02d05fcf has its CatchHandler @ 02c06214 */
      piVar7 = piVar7 + 4;
    } while (uVar3 != 0);
  }
  puVar5 = (undefined8 *)FUN_028afe54(plVar4,*(long *)PTR_DAT_06074470,4);
LAB_02c05fec:
  iVar2 = (*(code *)*puVar5)(plVar4,puVar5[1]);
                    /* try { // try from 02c05ffc to 02d06007 has its CatchHandler @ 02c061b4 */
  return iVar1 < iVar2;
}

