/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.CardCollectionInfoPanel$$OpenPackInformationPanel
void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardCollectionInfoPanel__OpenPackInformationPanel (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardCollectionInfoPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02a85ccc) */
/* IL2CPP:
   _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.CardCollectionInfoPanel$$OpenPackInformationPanel
   void 
   _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardCollectionInfoPanel__OpenPackInformationPanel
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardCollectionInfoPanel_o* __this,
   const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardCollectionInfoPanel__OpenPackInformationPanel_2b41b04
               (void)

{
  byte bVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  undefined8 uVar9;
  code *UNRECOVERED_JUMPTABLE;
  long *plVar10;
  undefined8 *puVar11;
  undefined8 uVar12;
  
  puVar3 = PTR_DAT_0607f020;
  puVar2 = PTR_DAT_06070fe8;
  if ((bRam000000000646eb95 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060713e8);
    FUN_028c25b8(PTR_DAT_060713f0);
    FUN_028c25b8(PTR_DAT_06072c60);
    FUN_028c25b8(PTR_DAT_0607f028);
    FUN_028c25b8(PTR_DAT_06070fe8);
                    /* try { // try from 02c41b6c to 02d41be7 has its CatchHandler @ 02c41b6c
                       catch() { ... } // from try @ 02c41b6c with catch @ 02c41b6c
                       catch() { ... } // from try @ 02c41e08 with catch @ 02c41b6c
                       catch() { ... } // from try @ 02c41e74 with catch @ 02c41b6c
                       catch() { ... } // from try @ 02c41edc with catch @ 02c41b6c
                       catch() { ... } // from try @ 02c41f2c with catch @ 02c41b6c */
    FUN_028c25b8(PTR_DAT_0607f030);
    FUN_028c25b8(PTR_DAT_0607f020);
    bRam000000000646eb95 = 1;
  }
  lVar7 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
  System_Object___ctor_4ef61b4(lVar7,0);
  lVar8 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                    (*(undefined8 *)puVar2);
  if ((lVar8 == 0) ||
     (uVar9 = _GameCore_Scripts_UI_Panel_SO_PanelInitializer__GetPanel_object__31fbe70
                        (lVar8,*(undefined8 *)PTR_DAT_0607f028), puVar5 = PTR_DAT_0607f030,
     puVar4 = PTR_DAT_06072c60, puVar3 = PTR_DAT_060713f0, puVar2 = PTR_DAT_060713e8, lVar7 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  puVar11 = (undefined8 *)(lVar7 + 0x10);
  *puVar11 = uVar9;
                    /* try { // try from 02c41be8 to 02d41beb has its CatchHandler @ 02c41eac */
                    /* try { // try from 02c41bec to 02d41bf3 has its CatchHandler @ 02c41e9c */
  thunk_FUN_028d9024(puVar11,uVar9);
  uVar12 = *puVar11;
  uVar9 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
                    /* try { // try from 02c41c00 to 02d41c0b has its CatchHandler @ 02c41e94 */
                    /* try { // try from 02c41c0c to 02d41c13 has its CatchHandler @ 02c41e90 */
  System_Func_UniTask____ctor_4a5557c(uVar9,lVar7,*(undefined8 *)puVar5,0);
                    /* try { // try from 02c41c18 to 02d41c27 has its CatchHandler @ 02c41e8c */
  lVar7 = thunk_FUN_0287a350(*(undefined8 *)puVar4);
                    /* try { // try from 02c41c2c to 02d41c37 has its CatchHandler @ 02c41e88 */
  _GameCore_Scripts_Commands_Commands_PanelCommand___ctor_2987d24(lVar7,uVar12,uVar9,1,0);
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  puVar2 = PTR_DAT_060713e8;
  if ((bRam000000000646dc8c & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060713e8,1,0,0);
    FUN_028c25b8(PTR_DAT_060762a0);
    FUN_028c25b8(PTR_DAT_060762a8);
    FUN_028c25b8(PTR_DAT_060762f8);
    bRam000000000646dc8c = 1;
  }
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar6 = _GameCore_Scripts_Commands_CommandManager__get_IsRunning_29850b4();
  if ((uVar6 & 1) == 0) {
    return;
  }
  if (lVar7 == 0) {
LAB_02a85db4:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  *(undefined4 *)(lVar7 + 0x20) = 2;
  lVar8 = *(long *)puVar2;
  if (*(int *)(lVar8 + 0xe0) == 0) {
    FUN_028c272c();
    lVar8 = *(long *)puVar2;
  }
  lVar8 = *(long *)(*(long *)(lVar8 + 0xb8) + 8);
  if (lVar8 == 0) goto LAB_02a85db4;
  System_Collections_Generic_LinkedList_object___AddLast_34baa8c
            (lVar8,lVar7,*(undefined8 *)PTR_DAT_060762a8);
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  _GameCore_Scripts_Commands_CommandManager__SubscribeToCompletion_2985114(lVar7);
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar6 = _GameCore_Scripts_Commands_CommandManager__get_IsCurrentCommandRunning_2984ee8();
  if ((uVar6 & 1) != 0) {
    lVar7 = *(long *)puVar2;
    if (*(int *)(lVar7 + 0xe0) == 0) {
      FUN_028c272c();
      lVar7 = *(long *)puVar2;
    }
    lVar8 = *(long *)(*(long *)(lVar7 + 0xb8) + 8);
    if (lVar8 == 0) goto LAB_02a85db4;
    uVar6 = System_Collections_Generic_LinkedList_object___Contains_34babf0
                      (lVar8,*(undefined8 *)(*(long *)(lVar7 + 0xb8) + 0x10),
                       *(undefined8 *)PTR_DAT_060762f8);
    if ((uVar6 & 1) != 0) {
      if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
        FUN_028c272c();
      }
      puVar2 = PTR_DAT_060713e8;
      if ((bRam000000000646dc8d & 1) == 0) {
        FUN_028c25b8(PTR_DAT_060713e8);
        FUN_028c25b8(PTR_DAT_06072c60);
        bRam000000000646dc8d = 1;
      }
      if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar6 = _GameCore_Scripts_Commands_CommandManager__get_IsRunning_29850b4();
      if ((uVar6 & 1) == 0) {
        return;
      }
      lVar7 = *(long *)puVar2;
      if (*(int *)(lVar7 + 0xe0) == 0) {
        FUN_028c272c();
        lVar7 = *(long *)puVar2;
      }
      lVar8 = *(long *)(lVar7 + 0xb8);
      plVar10 = *(long **)(lVar8 + 0x10);
      if (plVar10 != (long *)0x0) {
        bVar1 = *(byte *)(*(long *)PTR_DAT_06072c60 + 0x130);
        if ((bVar1 <= *(byte *)(*plVar10 + 0x130)) &&
           (*(long *)(*(long *)(*plVar10 + 200) + (ulong)bVar1 * 8 + -8) ==
            *(long *)PTR_DAT_06072c60)) {
          plVar10 = (long *)plVar10[7];
          if (plVar10 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x02a85858. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (**(code **)(*plVar10 + 0x1b8))(plVar10,0,0,*(undefined8 *)(*plVar10 + 0x1c0));
            return;
          }
          goto LAB_02a8585c;
        }
      }
      if (*(int *)(lVar7 + 0xe0) == 0) {
        FUN_028c272c();
        lVar8 = *(long *)(*(long *)puVar2 + 0xb8);
      }
      plVar10 = *(long **)(lVar8 + 0x10);
      if (plVar10 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x02a85828. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*plVar10 + 0x188))(plVar10,*(undefined8 *)(*plVar10 + 400));
        return;
      }
LAB_02a8585c:
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
  }
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  puVar2 = PTR_DAT_060713e8;
  if ((bRam000000000646dc95 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060713e8);
    FUN_028c25b8(PTR_DAT_06070fe0);
    bRam000000000646dc95 = 1;
  }
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar6 = _GameCore_Scripts_Commands_CommandManager__get_IsRunning_29850b4();
  if ((uVar6 & 1) != 0) {
    if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
      FUN_028c272c();
    }
    _GameCore_Scripts_Commands_CommandManager__SetCurrentCommand_2985860();
    lVar7 = *(long *)puVar2;
    plVar10 = *(long **)(*(long *)(lVar7 + 0xb8) + 0x10);
    if (plVar10 != (long *)0x0) {
      if (*(int *)(lVar7 + 0xe0) == 0) {
        FUN_028c272c();
        lVar7 = *(long *)puVar2;
        plVar10 = *(long **)(*(long *)(lVar7 + 0xb8) + 0x10);
        if (plVar10 == (long *)0x0) goto LAB_02a85c1c;
      }
      if ((char)plVar10[2] == '\0') {
        if (*(int *)(lVar7 + 0xe0) == 0) {
          FUN_028c272c();
          plVar10 = *(long **)(*(long *)(*(long *)puVar2 + 0xb8) + 0x10);
          if (plVar10 == (long *)0x0) {
LAB_02a85c1c:
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
        }
        UNRECOVERED_JUMPTABLE = *(code **)(*plVar10 + 0x178);
        uVar9 = *(undefined8 *)(*plVar10 + 0x180);
        goto LAB_02a85c10;
      }
    }
    if (*(int *)(lVar7 + 0xe0) == 0) {
      FUN_028c272c();
      lVar7 = *(long *)puVar2;
    }
    puVar2 = PTR_DAT_06070fe0;
    if (*(long *)(*(long *)(lVar7 + 0xb8) + 0x10) == 0) {
      lVar7 = *(long *)PTR_DAT_06070fe0;
      if (*(int *)(lVar7 + 0xe0) == 0) {
        FUN_028c272c();
        lVar7 = *(long *)puVar2;
      }
      lVar7 = **(long **)(lVar7 + 0xb8);
      if (lVar7 != 0) {
        UNRECOVERED_JUMPTABLE = *(code **)(lVar7 + 0x18);
        plVar10 = *(long **)(lVar7 + 0x40);
        uVar9 = *(undefined8 *)(lVar7 + 0x28);
LAB_02a85c10:
                    /* WARNING: Could not recover jumptable at 0x02a85c18. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*UNRECOVERED_JUMPTABLE)(plVar10,uVar9);
        return;
      }
    }
  }
  return;
}

