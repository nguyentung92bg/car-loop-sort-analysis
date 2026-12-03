/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.LiveEventSystem$$SyncRemainingDurations
void _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__SyncRemainingDurations (_GameCore_Modules_LiveEvents_Scripts_LiveEventSystem_o* __this, float deltaTime, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.LiveEventSystem$$SyncRemainingDurations
   void _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__SyncRemainingDurations
   (_GameCore_Modules_LiveEvents_Scripts_LiveEventSystem_o* __this, float deltaTime, const
   MethodInfo* method); */

void _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__SyncRemainingDurations_2ae8640
               (undefined8 param_1,long param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  long *plVar5;
  int iVar6;
  ulong uVar7;
  long lVar8;
  undefined8 uVar9;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  long *plStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  long *plStack_58;
  undefined8 uStack_50;
  
  if ((bRam000000000646e86e & 1) == 0) {
                    /* try { // try from 02be866c to 02ce86e7 has its CatchHandler @ 02be88bc */
    FUN_028c25b8(PTR_DAT_0607d2b8);
    FUN_028c25b8(PTR_DAT_0607d2c0);
    FUN_028c25b8(PTR_DAT_0607d2c8);
    FUN_028c25b8(PTR_DAT_0607d2d0);
    FUN_028c25b8(PTR_DAT_0607d2d8);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_06072e88);
    bRam000000000646e86e = 1;
  }
  puVar4 = PTR_DAT_0607d2c8;
  puVar3 = PTR_DAT_0607d2c0;
  puVar2 = PTR_DAT_06072e88;
  puVar1 = PTR_DAT_0606d8f8;
  uStack_50 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  plStack_58 = (long *)0x0;
  uStack_60 = 0;
  if (*(long *)(param_2 + 0x40) != 0) {
                    /* try { // try from 02be86fc to 02ce8707 has its CatchHandler @ 02be88c0 */
                    /* try { // try from 02be870c to 02ce8727 has its CatchHandler @ 02be88dc */
    System_Collections_Generic_Dictionary_Int32Enum__object___GetEnumerator_46f7e7c
              (&uStack_98,*(long *)(param_2 + 0x40),*(undefined8 *)PTR_DAT_0607d2b8);
    uStack_68 = uStack_90;
    uStack_70 = uStack_98;
    plStack_58 = plStack_80;
    uStack_60 = uStack_88;
    uStack_50 = uStack_78;
                    /* try { // try from 02be8728 to 02ce872f has its CatchHandler @ 02be88c4 */
    while (uVar7 = System_Collections_Generic_Dictionary_Enumerator_Int32Enum__object___MoveNext_48a6b88
                             (&uStack_70,*(undefined8 *)puVar4), plVar5 = plStack_58,
          (uVar7 & 1) != 0) {
                    /* try { // try from 02be8734 to 02ce8753 has its CatchHandler @ 02be88cc */
      if (plStack_58 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      iVar6 = (**(code **)(*plStack_58 + 0x198))(plStack_58,*(undefined8 *)(*plStack_58 + 0x1a0));
      if (iVar6 == 2) {
                    /* try { // try from 02be8754 to 02ce875b has its CatchHandler @ 02be88b4 */
        lVar8 = *plVar5;
                    /* try { // try from 02be8764 to 02ce876b has its CatchHandler @ 02be88b0 */
        (**(code **)(lVar8 + 0x478))(param_1,plVar5,*(undefined8 *)(lVar8 + 0x480));
      }
    }
                    /* try { // try from 02be8770 to 02ce8777 has its CatchHandler @ 02be88b8 */
                    /* try { // try from 02be8778 to 02ce8833 has its CatchHandler @ 02be8394 */
    System_Collections_Generic_Dictionary_Enumerator_Int32Enum__object___Dispose_48a6cac
              (&uStack_70,*(undefined8 *)puVar3);
    uVar9 = **(undefined8 **)(*(long *)puVar2 + 0xb8);
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar7 = UnityEngine_Object__op_Implicit_586c418(uVar9,0);
    if ((uVar7 & 1) != 0) {
      lVar8 = **(long **)(*(long *)puVar2 + 0xb8);
      if (lVar8 == 0) goto LAB_02be87f0;
      uVar9 = _GameCore_Scripts_Controllers_TimeController__get_CurrentTime_2965830(lVar8,0);
      _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__set_LastSyncedServerDate_2ae56bc
                (param_2,uVar9);
    }
    return;
  }
LAB_02be87f0:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

