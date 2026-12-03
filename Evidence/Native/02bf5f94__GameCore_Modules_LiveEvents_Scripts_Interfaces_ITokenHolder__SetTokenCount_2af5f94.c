/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.Interfaces.ITokenHolder$$SetTokenCount
void _GameCore_Modules_LiveEvents_Scripts_Interfaces_ITokenHolder__SetTokenCount (_GameCore_Modules_LiveEvents_Scripts_Interfaces_ITokenHolder_o* __this, int32_t amount, int32_t source, bool silent, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.Interfaces.ITokenHolder$$SetTokenCount
   void _GameCore_Modules_LiveEvents_Scripts_Interfaces_ITokenHolder__SetTokenCount
   (_GameCore_Modules_LiveEvents_Scripts_Interfaces_ITokenHolder_o* __this, int32_t amount, int32_t
   source, bool silent, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_Scripts_Interfaces_ITokenHolder__SetTokenCount_2af5f94
               (long *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined *puVar1;
  undefined8 *puVar2;
  long *plVar3;
  long lVar4;
  ulong uVar5;
  int *piVar6;
  undefined1 auVar7 [16];
  undefined1 auStack_48 [16];
  
  puVar1 = PTR_DAT_06072988;
                    /* try { // try from 02bf5fa0 to 02cf5faf has its CatchHandler @ 02bf5fb0 */
                    /* catch() { ... } // from try @ 02bf5f4c with catch @ 02bf5fb0
                       catch() { ... } // from try @ 02bf5fa0 with catch @ 02bf5fb0 */
                    /* try { // try from 02bf5fb4 to 02cf5fb7 has its CatchHandler @ 02bf5fc0 */
                    /* try { // try from 02bf5fb8 to 02cf5fc3 has its CatchHandler @ 02bf55fc */
  if ((bRam000000000646e8f2 & 1) == 0) {
                    /* catch() { ... } // from try @ 02bf5eec with catch @ 02bf5fc0
                       catch() { ... } // from try @ 02bf5fb4 with catch @ 02bf5fc0 */
    FUN_028c25b8(PTR_DAT_06072988);
                    /* try { // try from 02bf5fd0 to 02cf609f has its CatchHandler @ 02bf5fd0
                       catch() { ... } // from try @ 02bf5fd0 with catch @ 02bf5fd0
                       catch() { ... } // from try @ 02bf62e4 with catch @ 02bf5fd0
                       catch() { ... } // from try @ 02bf631c with catch @ 02bf5fd0
                       catch() { ... } // from try @ 02bf637c with catch @ 02bf5fd0
                       catch() { ... } // from try @ 02bf63cc with catch @ 02bf5fd0 */
    bRam000000000646e8f2 = 1;
  }
  lVar4 = *param_1;
  uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
  if (uVar5 != 0) {
    piVar6 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
    do {
      if (*(long *)(piVar6 + -2) == *(long *)puVar1) {
        puVar2 = (undefined8 *)(lVar4 + (long)*piVar6 * 0x10 + 0x138);
        goto LAB_02bf6020;
      }
      uVar5 = uVar5 - 1;
      piVar6 = piVar6 + 4;
    } while (uVar5 != 0);
  }
  puVar2 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar1,0);
LAB_02bf6020:
  plVar3 = (long *)(*(code *)*puVar2)(param_1,puVar2[1]);
  if (plVar3 != (long *)0x0) {
    auVar7 = (**(code **)(*plVar3 + 0x188))(plVar3,*(undefined8 *)(*plVar3 + 400));
    puVar1 = PTR_DAT_06072490;
    if ((bRam000000000646eebe & 1) == 0) {
      FUN_028c25b8(PTR_DAT_06072490,auVar7._8_8_,0,param_2,param_3,0);
      bRam000000000646eebe = 1;
    }
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
    _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__SetInventoryItemAmount_2b9cfa0
              (auVar7._0_8_,auVar7._8_8_,0,param_2,param_3);
    auStack_48[0] =
         _GameCore_Modules_Economy_Scripts_GameEconomy__SyncUserDataAccordingToInventoryData_2b9d1f4
                   ();
    Cysharp_Threading_Tasks_UniTaskVoid__Forget_55a1578(auStack_48,0);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

