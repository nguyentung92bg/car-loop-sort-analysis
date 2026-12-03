/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.CardCollection$$TryToGetStageCompletionRewards
void _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__TryToGetStageCompletionRewards (_GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02a854e8) */
/* WARNING: Removing unreachable block (ram,0x02a853fc) */
/* WARNING: Removing unreachable block (ram,0x02a85408) */
/* WARNING: Removing unreachable block (ram,0x02a8540c) */
/* WARNING: Removing unreachable block (ram,0x02a85414) */
/* WARNING: Removing unreachable block (ram,0x02a85420) */
/* WARNING: Removing unreachable block (ram,0x02a85428) */
/* WARNING: Removing unreachable block (ram,0x02a85434) */
/* WARNING: Removing unreachable block (ram,0x02a85440) */
/* WARNING: Removing unreachable block (ram,0x02a85448) */
/* WARNING: Removing unreachable block (ram,0x02a8545c) */
/* WARNING: Removing unreachable block (ram,0x02a85464) */
/* WARNING: Removing unreachable block (ram,0x02a8546c) */
/* WARNING: Removing unreachable block (ram,0x02a85474) */
/* WARNING: Removing unreachable block (ram,0x02a8547c) */
/* WARNING: Removing unreachable block (ram,0x02a85490) */
/* WARNING: Removing unreachable block (ram,0x02a85518) */
/* WARNING: Removing unreachable block (ram,0x02a85524) */
/* WARNING: Removing unreachable block (ram,0x02a85528) */
/* WARNING: Removing unreachable block (ram,0x02a85560) */
/* WARNING: Removing unreachable block (ram,0x02a8553c) */
/* WARNING: Removing unreachable block (ram,0x02a8556c) */
/* WARNING: Removing unreachable block (ram,0x02a85b08) */
/* WARNING: Removing unreachable block (ram,0x02a85b28) */
/* WARNING: Removing unreachable block (ram,0x02a85b34) */
/* WARNING: Removing unreachable block (ram,0x02a85b38) */
/* WARNING: Removing unreachable block (ram,0x02a85b40) */
/* WARNING: Removing unreachable block (ram,0x02a85b4c) */
/* WARNING: Removing unreachable block (ram,0x02a85b50) */
/* WARNING: Removing unreachable block (ram,0x02a85b64) */
/* WARNING: Removing unreachable block (ram,0x02a85b6c) */
/* WARNING: Removing unreachable block (ram,0x02a85b80) */
/* WARNING: Removing unreachable block (ram,0x02a85be8) */
/* WARNING: Removing unreachable block (ram,0x02a85bf0) */
/* WARNING: Removing unreachable block (ram,0x02a85c1c) */
/* WARNING: Removing unreachable block (ram,0x02a85c04) */
/* WARNING: Removing unreachable block (ram,0x02a85b88) */
/* WARNING: Removing unreachable block (ram,0x02a85b90) */
/* WARNING: Removing unreachable block (ram,0x02a85b98) */
/* WARNING: Removing unreachable block (ram,0x02a85bb0) */
/* WARNING: Removing unreachable block (ram,0x02a85bc4) */
/* WARNING: Removing unreachable block (ram,0x02a85bcc) */
/* WARNING: Removing unreachable block (ram,0x02a85bd8) */
/* WARNING: Removing unreachable block (ram,0x02a85c10) */
/* WARNING: Removing unreachable block (ram,0x02a85ba4) */
/* WARNING: Removing unreachable block (ram,0x02a85540) */
/* WARNING: Removing unreachable block (ram,0x02a85770) */
/* WARNING: Removing unreachable block (ram,0x02a85790) */
/* WARNING: Removing unreachable block (ram,0x02a8579c) */
/* WARNING: Removing unreachable block (ram,0x02a857a0) */
/* WARNING: Removing unreachable block (ram,0x02a8582c) */
/* WARNING: Removing unreachable block (ram,0x02a857a8) */
/* WARNING: Removing unreachable block (ram,0x02a857b4) */
/* WARNING: Removing unreachable block (ram,0x02a857bc) */
/* WARNING: Removing unreachable block (ram,0x02a857c8) */
/* WARNING: Removing unreachable block (ram,0x02a857e8) */
/* WARNING: Removing unreachable block (ram,0x02a85838) */
/* WARNING: Removing unreachable block (ram,0x02a85840) */
/* WARNING: Removing unreachable block (ram,0x02a857fc) */
/* WARNING: Removing unreachable block (ram,0x02a85804) */
/* WARNING: Removing unreachable block (ram,0x02a85810) */
/* WARNING: Removing unreachable block (ram,0x02a85818) */
/* WARNING: Removing unreachable block (ram,0x02a8585c) */
/* IL2CPP:
   _GameCore.Modules.LiveEvents.CardCollection.Scripts.CardCollection$$TryToGetStageCompletionRewards
   void 
   _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__TryToGetStageCompletionRewards
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection_o* __this, const MethodInfo*
   method); */

void _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__TryToGetStageCompletionRewards_2b33194
               (undefined8 param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  ulong uVar5;
  undefined8 uVar6;
  long lVar7;
  
  if ((bRam000000000646eb1a & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060713e0);
    FUN_028c25b8(PTR_DAT_0607e9c0);
    FUN_028c25b8(PTR_DAT_060713e8);
    FUN_028c25b8(PTR_DAT_060713f0);
    bRam000000000646eb1a = 1;
  }
  uVar5 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__get_IsReadyToShowStageCompletionRewards_2b2e92c
                    (param_1);
  puVar3 = PTR_DAT_0607e9c0;
  puVar2 = PTR_DAT_060713e8;
  puVar1 = PTR_DAT_060713e0;
  if ((uVar5 & 1) == 0) {
    return;
  }
  uVar6 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060713f0);
  System_Func_UniTask____ctor_4a5557c(uVar6,param_1,*(undefined8 *)puVar3,0);
  lVar7 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  _GameCore_Scripts_Commands_Commands_BaseCommand___ctor_29872d0(lVar7,uVar6,0,0);
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  puVar1 = PTR_DAT_060713e8;
  if ((bRam000000000646dc8b & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060713e8,0,1,0);
    FUN_028c25b8(PTR_DAT_06076298);
    FUN_028c25b8(PTR_DAT_060762a0);
    FUN_028c25b8(PTR_DAT_060762a8);
    FUN_028c25b8(PTR_DAT_060762b0);
    FUN_028c25b8(PTR_DAT_060762b8);
    FUN_028c25b8(PTR_DAT_06076270);
    FUN_028c25b8(PTR_DAT_060762c0);
    bRam000000000646dc8b = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar5 = _GameCore_Scripts_Commands_CommandManager__get_IsRunning_29850b4();
  if ((uVar5 & 1) == 0) {
    return;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar6 = _GameCore_Scripts_Commands_CommandManager__SearchInFlow_2985580(lVar7);
  lVar4 = _GameCore_Scripts_Commands_CommandManager__SearchInFlow_2985580(lVar7);
  if (lVar4 != 0) {
    lVar4 = *(long *)puVar1;
    if (*(int *)(lVar4 + 0xe0) == 0) {
      FUN_028c272c();
      lVar4 = *(long *)puVar1;
    }
    if (**(long **)(lVar4 + 0xb8) == 0) goto LAB_02a8557c;
    System_Collections_Generic_LinkedList_object___Remove_34baf68
              (**(long **)(lVar4 + 0xb8),uVar6,*(undefined8 *)PTR_DAT_060762b8);
  }
  if (lVar7 != 0) {
    *(undefined4 *)(lVar7 + 0x20) = 1;
    lVar4 = *(long *)puVar1;
    if (*(int *)(lVar4 + 0xe0) == 0) {
      FUN_028c272c();
      lVar4 = *(long *)puVar1;
    }
    if (**(long **)(lVar4 + 0xb8) != 0) {
      System_Collections_Generic_LinkedList_object___AddFirst_34ba9fc
                (**(long **)(lVar4 + 0xb8),lVar7,*(undefined8 *)PTR_DAT_060762a0);
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c();
      }
      _GameCore_Scripts_Commands_CommandManager__SubscribeToCompletion_2985114(lVar7);
      return;
    }
  }
LAB_02a8557c:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

