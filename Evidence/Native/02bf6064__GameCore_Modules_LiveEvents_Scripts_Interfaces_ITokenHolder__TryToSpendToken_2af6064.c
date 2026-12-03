/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.Interfaces.ITokenHolder$$TryToSpendToken
bool _GameCore_Modules_LiveEvents_Scripts_Interfaces_ITokenHolder__TryToSpendToken (_GameCore_Modules_LiveEvents_Scripts_Interfaces_ITokenHolder_o* __this, int32_t amount, int32_t source, bool silent, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.Interfaces.ITokenHolder$$TryToSpendToken
   bool _GameCore_Modules_LiveEvents_Scripts_Interfaces_ITokenHolder__TryToSpendToken
   (_GameCore_Modules_LiveEvents_Scripts_Interfaces_ITokenHolder_o* __this, int32_t amount, int32_t
   source, bool silent, const MethodInfo* method); */

bool _GameCore_Modules_LiveEvents_Scripts_Interfaces_ITokenHolder__TryToSpendToken_2af6064
               (long *param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  bool bVar1;
  undefined *puVar2;
  undefined8 *puVar3;
  long *plVar4;
  long lVar5;
  ulong uVar6;
  int *piVar7;
  undefined1 auVar8 [16];
  undefined1 auStack_48 [8];
  
  puVar2 = PTR_DAT_06072988;
  if ((bRam000000000646e8f3 & 1) == 0) {
                    /* try { // try from 02bf60a0 to 02cf60a3 has its CatchHandler @ 02bf631c */
    FUN_028c25b8(PTR_DAT_06072988);
    bRam000000000646e8f3 = 1;
  }
  lVar5 = *param_1;
                    /* try { // try from 02bf60b0 to 02cf60d3 has its CatchHandler @ 02bf6348 */
  uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
  if (uVar6 != 0) {
    piVar7 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
    do {
      if (*(long *)(piVar7 + -2) == *(long *)puVar2) {
                    /* try { // try from 02bf60f0 to 02cf60f3 has its CatchHandler @ 02bf6338 */
        puVar3 = (undefined8 *)(lVar5 + (long)*piVar7 * 0x10 + 0x138);
        goto LAB_02bf60f8;
      }
      uVar6 = uVar6 - 1;
      piVar7 = piVar7 + 4;
    } while (uVar6 != 0);
  }
  puVar3 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar2,0);
LAB_02bf60f8:
                    /* try { // try from 02bf60fc to 02cf6103 has its CatchHandler @ 02bf6330 */
  plVar4 = (long *)(*(code *)*puVar3)(param_1,puVar3[1]);
  if (plVar4 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  auVar8 = (**(code **)(*plVar4 + 0x188))(plVar4,*(undefined8 *)(*plVar4 + 400));
                    /* try { // try from 02bf6124 to 02cf6137 has its CatchHandler @ 02bf6344 */
  if ((bRam000000000646eec1 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072490,auVar8._8_8_,0,param_2,param_3,param_4 & 1,0);
    bRam000000000646eec1 = 1;
  }
  if (*(int *)(*(long *)PTR_DAT_06072490 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar6 = _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__TryToSpendInventoryItem_2b9df78
                    (auVar8._0_8_,auVar8._8_8_);
  bVar1 = (uVar6 & 1) != 0;
  if (bVar1) {
    auStack_48[0] =
         _GameCore_Modules_Economy_Scripts_GameEconomy__SyncUserDataAccordingToInventoryData_2b9d1f4
                   ();
    Cysharp_Threading_Tasks_UniTaskVoid__Forget_55a1578(auStack_48,0);
  }
  return bVar1;
}

