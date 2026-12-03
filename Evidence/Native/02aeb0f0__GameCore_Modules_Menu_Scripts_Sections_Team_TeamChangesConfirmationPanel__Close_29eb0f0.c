/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.TeamChangesConfirmationPanel$$Close
void _GameCore_Modules_Menu_Scripts_Sections_Team_TeamChangesConfirmationPanel__Close (_GameCore_Modules_Menu_Scripts_Sections_Team_TeamChangesConfirmationPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02e23c6c) */
/* WARNING: Removing unreachable block (ram,0x02a85ce4) */
/* WARNING: Removing unreachable block (ram,0x02e23cb4) */
/* WARNING: Removing unreachable block (ram,0x02e23ccc) */
/* WARNING: Removing unreachable block (ram,0x02e23cd0) */
/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.TeamChangesConfirmationPanel$$Close
   void _GameCore_Modules_Menu_Scripts_Sections_Team_TeamChangesConfirmationPanel__Close
   (_GameCore_Modules_Menu_Scripts_Sections_Team_TeamChangesConfirmationPanel_o* __this, const
   MethodInfo* method); */

ulong _GameCore_Modules_Menu_Scripts_Sections_Team_TeamChangesConfirmationPanel__Close_29eb0f0
                (long param_1)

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
  
                    /* try { // try from 02aeb0f4 to 02beb0ff has its CatchHandler @ 02aeb340 */
  if ((bRam000000000646e059 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06078700);
    FUN_028c25b8(PTR_DAT_060727c8);
                    /* try { // try from 02aeb120 to 02beb13b has its CatchHandler @ 02aeb37c */
    bRam000000000646e059 = 1;
  }
  puVar2 = PTR_DAT_060727c8;
  if (*(char *)(param_1 + 0x90) == '\0') {
    if ((bRam000000000646fc0d & 1) == 0) {
      FUN_028c25b8(PTR_DAT_060713e8,0,0,0);
      FUN_028c25b8(PTR_DAT_06071028);
      bRam000000000646fc0d = 1;
    }
    DG_Tweening_ShortcutExtensions__DOKill_2d5caa8(*(undefined8 *)(param_1 + 0x28),0,0);
    if ((*(long *)(param_1 + 0x28) != 0) &&
       (lVar7 = UnityEngine_Component__get_gameObject_58657f8(*(long *)(param_1 + 0x28),0),
       puVar2 = PTR_DAT_06071028, lVar7 != 0)) {
      UnityEngine_GameObject__SetActive_5868b78(lVar7,0,0);
      _GameCore_Scripts_UI_Panel_Panel__ResetPoolableMask_2d239d8(param_1);
      _GameCore_Scripts_UI_GameUIEventSystem__ReleaseLastTouchedButton_2d1a170();
      plVar10 = *(long **)(param_1 + 0x20);
      if (plVar10 != (long *)0x0) {
        (**(code **)(*plVar10 + 0x188))(plVar10,*(undefined8 *)(*plVar10 + 400));
      }
      lVar7 = *(long *)puVar2;
      if (*(int *)(lVar7 + 0xe0) == 0) {
        FUN_028c272c();
        lVar7 = *(long *)puVar2;
      }
      return *(ulong *)(*(long *)(lVar7 + 0xb8) + 0x10);
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
                    /* try { // try from 02aeb13c to 02beb147 has its CatchHandler @ 02aeb378 */
  if (*(int *)(*(long *)PTR_DAT_060727c8 + 0xe0) == 0) {
    FUN_028c272c();
  }
                    /* try { // try from 02aeb148 to 02beb15f has its CatchHandler @ 02aeb374 */
  if (cRam000000000646e0a3 == '\0') {
    FUN_028c25b8(PTR_DAT_060727c8);
    cRam000000000646e0a3 = '\x01';
  }
  lVar7 = *(long *)puVar2;
                    /* try { // try from 02aeb16c to 02beb177 has its CatchHandler @ 02aeb370 */
  if (*(int *)(lVar7 + 0xe0) == 0) {
    FUN_028c272c();
    lVar7 = *(long *)puVar2;
  }
  lVar7 = *(long *)(*(long *)(lVar7 + 0xb8) + 0x20);
                    /* try { // try from 02aeb184 to 02beb18f has its CatchHandler @ 02aeb36c */
                    /* try { // try from 02aeb190 to 02beb19b has its CatchHandler @ 02aeb368 */
  if ((lVar7 == 0) ||
     (lVar7 = System_Lazy_object___get_Value_34b5d60(lVar7,*(undefined8 *)PTR_DAT_06078700),
     puVar2 = PTR_DAT_06078c20, lVar7 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
                    /* try { // try from 02aeb19c to 02beb1b7 has its CatchHandler @ 02aeb364 */
  uVar9 = *(undefined8 *)(lVar7 + 0x20);
  if ((bRam000000000646e05a & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060713e8);
    FUN_028c25b8(PTR_DAT_060713f0);
    FUN_028c25b8(PTR_DAT_06072c60);
    FUN_028c25b8(PTR_DAT_06078868);
    FUN_028c25b8(PTR_DAT_06070fe8);
    FUN_028c25b8(PTR_DAT_06078c28);
    FUN_028c25b8(PTR_DAT_06078c20);
    bRam000000000646e05a = 1;
  }
  lVar7 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
  System_Object___ctor_4ef61b4(lVar7,0);
  puVar2 = PTR_DAT_06070fe8;
  if (lVar7 == 0) {
LAB_02aeb344:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  *(undefined8 *)(lVar7 + 0x10) = uVar9;
  thunk_FUN_028d9024((undefined8 *)(lVar7 + 0x10),uVar9);
  lVar8 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                    (*(undefined8 *)puVar2);
  puVar5 = PTR_DAT_06078c28;
  puVar4 = PTR_DAT_06072c60;
  puVar3 = PTR_DAT_060713f0;
  puVar2 = PTR_DAT_060713e8;
  if (lVar8 == 0) goto LAB_02aeb344;
  uVar9 = _GameCore_Scripts_UI_Panel_SO_PanelInitializer__GetPanel_object__31fbe70
                    (lVar8,*(undefined8 *)PTR_DAT_06078868);
  puVar11 = (undefined8 *)(lVar7 + 0x18);
  *puVar11 = uVar9;
  thunk_FUN_028d9024(puVar11,uVar9);
  uVar12 = *puVar11;
  uVar9 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
  System_Func_UniTask____ctor_4a5557c(uVar9,lVar7,*(undefined8 *)puVar5,0);
  lVar7 = thunk_FUN_0287a350(*(undefined8 *)puVar4);
  _GameCore_Scripts_Commands_Commands_PanelCommand___ctor_2987d24(lVar7,uVar12,uVar9,1,0);
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  puVar2 = PTR_DAT_060713e8;
  if ((bRam000000000646dc8c & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060713e8,1,1,0);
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
    return uVar6;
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
  System_Collections_Generic_LinkedList_object___AddFirst_34ba9fc
            (lVar8,lVar7,*(undefined8 *)PTR_DAT_060762a0);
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
        return uVar6;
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
            uVar6 = (**(code **)(*plVar10 + 0x1b8))(plVar10,0,0,*(undefined8 *)(*plVar10 + 0x1c0));
            return uVar6;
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
        uVar6 = (**(code **)(*plVar10 + 0x188))(plVar10,*(undefined8 *)(*plVar10 + 400));
        return uVar6;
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
    uVar6 = *(ulong *)puVar2;
    plVar10 = *(long **)(*(long *)(uVar6 + 0xb8) + 0x10);
    if (plVar10 != (long *)0x0) {
      if (*(int *)(uVar6 + 0xe0) == 0) {
        FUN_028c272c();
        uVar6 = *(ulong *)puVar2;
        plVar10 = *(long **)(*(long *)(uVar6 + 0xb8) + 0x10);
        if (plVar10 == (long *)0x0) goto LAB_02a85c1c;
      }
      if ((char)plVar10[2] == '\0') {
        if (*(int *)(uVar6 + 0xe0) == 0) {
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
    if (*(int *)(uVar6 + 0xe0) == 0) {
      FUN_028c272c();
      uVar6 = *(ulong *)puVar2;
    }
    puVar2 = PTR_DAT_06070fe0;
    if (*(long *)(*(long *)(uVar6 + 0xb8) + 0x10) == 0) {
      uVar6 = *(ulong *)PTR_DAT_06070fe0;
      if (*(int *)(uVar6 + 0xe0) == 0) {
        FUN_028c272c();
        uVar6 = *(ulong *)puVar2;
      }
      lVar7 = **(long **)(uVar6 + 0xb8);
      if (lVar7 != 0) {
        UNRECOVERED_JUMPTABLE = *(code **)(lVar7 + 0x18);
        plVar10 = *(long **)(lVar7 + 0x40);
        uVar9 = *(undefined8 *)(lVar7 + 0x28);
LAB_02a85c10:
                    /* WARNING: Could not recover jumptable at 0x02a85c18. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar6 = (*UNRECOVERED_JUMPTABLE)(plVar10,uVar9);
        return uVar6;
      }
    }
  }
  return uVar6;
}

