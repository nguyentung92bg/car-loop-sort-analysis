/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.SearchTeamPanel$$ShowTeamDetails
void _GameCore_Modules_Menu_Scripts_Sections_Team_SearchTeamPanel__ShowTeamDetails (_GameCore_Modules_Menu_Scripts_Sections_Team_SearchTeamPanel_o* __this, System_String_o* teamId, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02a85ce4) */
/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.SearchTeamPanel$$ShowTeamDetails
   void _GameCore_Modules_Menu_Scripts_Sections_Team_SearchTeamPanel__ShowTeamDetails
   (_GameCore_Modules_Menu_Scripts_Sections_Team_SearchTeamPanel_o* __this, System_String_o* teamId,
   const MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_SearchTeamPanel__ShowTeamDetails_29e48e8
               (long *param_1,undefined8 param_2)

{
  byte bVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  undefined8 uVar10;
  code *UNRECOVERED_JUMPTABLE;
  long *plVar11;
  ulong uVar12;
  int *piVar13;
  
  puVar2 = PTR_DAT_060789f8;
  if ((bRam000000000646e01f & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060713e8);
                    /* try { // try from 02ae4920 to 02be49a7 has its CatchHandler @ 02ae4b00 */
    FUN_028c25b8(PTR_DAT_060713f0);
    FUN_028c25b8(PTR_DAT_06078a00);
    FUN_028c25b8(PTR_DAT_06072c60);
    FUN_028c25b8(PTR_DAT_06070fe0);
    FUN_028c25b8(PTR_DAT_06078a08);
    FUN_028c25b8(PTR_DAT_060789f8);
    bRam000000000646e01f = 1;
  }
  lVar6 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
  System_Object___ctor_4ef61b4(lVar6,0);
  puVar2 = PTR_DAT_06070fe0;
  if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  *(undefined8 *)(lVar6 + 0x10) = param_1;
  thunk_FUN_028d9024((undefined8 *)(lVar6 + 0x10),param_1);
  *(undefined8 *)(lVar6 + 0x18) = param_2;
  thunk_FUN_028d9024((undefined8 *)(lVar6 + 0x18),param_2);
  lVar7 = *(long *)puVar2;
                    /* try { // try from 02ae49b4 to 02be49b7 has its CatchHandler @ 02ae4af8 */
  if (*(int *)(lVar7 + 0xe0) == 0) {
    FUN_028c272c();
    lVar7 = *(long *)puVar2;
  }
  puVar3 = PTR_DAT_06072c60;
  puVar2 = PTR_DAT_060713e8;
                    /* try { // try from 02ae49d0 to 02be49d7 has its CatchHandler @ 02ae4b10 */
  lVar7 = *(long *)(*(long *)(lVar7 + 0xb8) + 0x18);
  if (lVar7 != 0) {
    (**(code **)(lVar7 + 0x18))(*(undefined8 *)(lVar7 + 0x40),0,*(undefined8 *)(lVar7 + 0x28));
  }
  puVar4 = PTR_DAT_06078a00;
  uVar8 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
                    /* try { // try from 02ae4a14 to 02be4a43 has its CatchHandler @ 02ae4afc */
  _GameCore_Scripts_Commands_Commands_PanelCommand___ctor_2987d24(uVar8,param_1,0,1,0);
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  puVar5 = PTR_DAT_06078a08;
  puVar2 = PTR_DAT_060713f0;
                    /* try { // try from 02ae4a44 to 02be4a9f has its CatchHandler @ 02ae46e0 */
  _GameCore_Scripts_Commands_CommandManager__PushCommandInSubFlow_2985c20(uVar8,0,1,0);
  lVar7 = *param_1;
  uVar12 = (ulong)*(ushort *)(lVar7 + 0x12e);
  if (uVar12 != 0) {
    piVar13 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
    do {
      if (*(long *)(piVar13 + -2) == *(long *)puVar4) {
        puVar9 = (undefined8 *)(lVar7 + (long)(*piVar13 + 9) * 0x10 + 0x138);
        goto code_r0x02a85c20;
      }
      uVar12 = uVar12 - 1;
      piVar13 = piVar13 + 4;
    } while (uVar12 != 0);
  }
  puVar9 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar4,9);
code_r0x02a85c20:
                    /* try { // try from 02ae4aa0 to 02be4aa7 has its CatchHandler @ 02ae4adc */
  uVar8 = (*(code *)*puVar9)(param_1,puVar9[1]);
                    /* try { // try from 02ae4ab8 to 02be4ac3 has its CatchHandler @ 02ae4ad8 */
  uVar10 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
                    /* try { // try from 02ae4ac8 to 02be4acb has its CatchHandler @ 02ae4b10 */
                    /* try { // try from 02ae4acc to 02be4acf has its CatchHandler @ 02ae4af4 */
  System_Func_UniTask____ctor_4a5557c(uVar10,lVar6,*(undefined8 *)puVar5,0);
                    /* try { // try from 02ae4ad0 to 02be4ad3 has its CatchHandler @ 02ae4b0c */
                    /* try { // try from 02ae4ad4 to 02be4ad7 has its CatchHandler @ 02ae4b04 */
  lVar6 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
                    /* catch() { ... } // from try @ 02ae4ab8 with catch @ 02ae4ad8
                       try { // try from 02ae4ad8 to 02be4b27 has its CatchHandler @ 02ae46e0 */
                    /* catch() { ... } // from try @ 02ae4aa0 with catch @ 02ae4adc */
                    /* catch() { ... } // from try @ 02ae4834 with catch @ 02ae4ae0 */
                    /* catch() { ... } // from try @ 02ae483c with catch @ 02ae4ae4 */
                    /* catch() { ... } // from try @ 02ae4814 with catch @ 02ae4ae8 */
                    /* catch() { ... } // from try @ 02ae4784 with catch @ 02ae4aec */
  _GameCore_Scripts_Commands_Commands_PanelCommand___ctor_2987d24(lVar6,uVar8,uVar10,1,0);
  puVar2 = PTR_DAT_060713e8;
                    /* catch() { ... } // from try @ 02ae4770 with catch @ 02ae4af0 */
                    /* catch() { ... } // from try @ 02ae4acc with catch @ 02ae4af4 */
                    /* catch() { ... } // from try @ 02ae49b4 with catch @ 02ae4af8 */
                    /* catch() { ... } // from try @ 02ae4a14 with catch @ 02ae4afc */
                    /* catch() { ... } // from try @ 02ae4920 with catch @ 02ae4b00 */
                    /* catch() { ... } // from try @ 02ae4808 with catch @ 02ae4b04
                       catch() { ... } // from try @ 02ae4ad4 with catch @ 02ae4b04 */
                    /* catch() { ... } // from try @ 02ae485c with catch @ 02ae4b08 */
                    /* catch() { ... } // from try @ 02ae47c0 with catch @ 02ae4b0c
                       catch() { ... } // from try @ 02ae4ad0 with catch @ 02ae4b0c */
                    /* catch() { ... } // from try @ 02ae49d0 with catch @ 02ae4b10
                       catch() { ... } // from try @ 02ae4ac8 with catch @ 02ae4b10 */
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
  uVar12 = _GameCore_Scripts_Commands_CommandManager__get_IsRunning_29850b4();
  if ((uVar12 & 1) == 0) {
    return;
  }
  if (lVar6 == 0) {
LAB_02a85db4:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  *(undefined4 *)(lVar6 + 0x20) = 2;
  lVar7 = *(long *)puVar2;
  if (*(int *)(lVar7 + 0xe0) == 0) {
    FUN_028c272c();
    lVar7 = *(long *)puVar2;
  }
  lVar7 = *(long *)(*(long *)(lVar7 + 0xb8) + 8);
  if (lVar7 == 0) goto LAB_02a85db4;
  System_Collections_Generic_LinkedList_object___AddFirst_34ba9fc
            (lVar7,lVar6,*(undefined8 *)PTR_DAT_060762a0);
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  _GameCore_Scripts_Commands_CommandManager__SubscribeToCompletion_2985114(lVar6);
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar12 = _GameCore_Scripts_Commands_CommandManager__get_IsCurrentCommandRunning_2984ee8();
  if ((uVar12 & 1) != 0) {
    lVar6 = *(long *)puVar2;
    if (*(int *)(lVar6 + 0xe0) == 0) {
      FUN_028c272c();
      lVar6 = *(long *)puVar2;
    }
    lVar7 = *(long *)(*(long *)(lVar6 + 0xb8) + 8);
    if (lVar7 == 0) goto LAB_02a85db4;
    uVar12 = System_Collections_Generic_LinkedList_object___Contains_34babf0
                       (lVar7,*(undefined8 *)(*(long *)(lVar6 + 0xb8) + 0x10),
                        *(undefined8 *)PTR_DAT_060762f8);
    if ((uVar12 & 1) != 0) {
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
      uVar12 = _GameCore_Scripts_Commands_CommandManager__get_IsRunning_29850b4();
      if ((uVar12 & 1) == 0) {
        return;
      }
      lVar6 = *(long *)puVar2;
      if (*(int *)(lVar6 + 0xe0) == 0) {
        FUN_028c272c();
        lVar6 = *(long *)puVar2;
      }
      lVar7 = *(long *)(lVar6 + 0xb8);
      plVar11 = *(long **)(lVar7 + 0x10);
      if (plVar11 != (long *)0x0) {
        bVar1 = *(byte *)(*(long *)PTR_DAT_06072c60 + 0x130);
        if ((bVar1 <= *(byte *)(*plVar11 + 0x130)) &&
           (*(long *)(*(long *)(*plVar11 + 200) + (ulong)bVar1 * 8 + -8) ==
            *(long *)PTR_DAT_06072c60)) {
          plVar11 = (long *)plVar11[7];
          if (plVar11 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x02a85858. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (**(code **)(*plVar11 + 0x1b8))(plVar11,0,0,*(undefined8 *)(*plVar11 + 0x1c0));
            return;
          }
          goto LAB_02a8585c;
        }
      }
      if (*(int *)(lVar6 + 0xe0) == 0) {
        FUN_028c272c();
        lVar7 = *(long *)(*(long *)puVar2 + 0xb8);
      }
      plVar11 = *(long **)(lVar7 + 0x10);
      if (plVar11 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x02a85828. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*plVar11 + 0x188))(plVar11,*(undefined8 *)(*plVar11 + 400));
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
  uVar12 = _GameCore_Scripts_Commands_CommandManager__get_IsRunning_29850b4();
  if ((uVar12 & 1) != 0) {
    if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
      FUN_028c272c();
    }
    _GameCore_Scripts_Commands_CommandManager__SetCurrentCommand_2985860();
    lVar6 = *(long *)puVar2;
    plVar11 = *(long **)(*(long *)(lVar6 + 0xb8) + 0x10);
    if (plVar11 != (long *)0x0) {
      if (*(int *)(lVar6 + 0xe0) == 0) {
        FUN_028c272c();
        lVar6 = *(long *)puVar2;
        plVar11 = *(long **)(*(long *)(lVar6 + 0xb8) + 0x10);
        if (plVar11 == (long *)0x0) goto LAB_02a85c1c;
      }
      if ((char)plVar11[2] == '\0') {
        if (*(int *)(lVar6 + 0xe0) == 0) {
          FUN_028c272c();
          plVar11 = *(long **)(*(long *)(*(long *)puVar2 + 0xb8) + 0x10);
          if (plVar11 == (long *)0x0) {
LAB_02a85c1c:
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
        }
        UNRECOVERED_JUMPTABLE = *(code **)(*plVar11 + 0x178);
        uVar8 = *(undefined8 *)(*plVar11 + 0x180);
        goto LAB_02a85c10;
      }
    }
    if (*(int *)(lVar6 + 0xe0) == 0) {
      FUN_028c272c();
      lVar6 = *(long *)puVar2;
    }
    puVar2 = PTR_DAT_06070fe0;
    if (*(long *)(*(long *)(lVar6 + 0xb8) + 0x10) == 0) {
      lVar6 = *(long *)PTR_DAT_06070fe0;
      if (*(int *)(lVar6 + 0xe0) == 0) {
        FUN_028c272c();
        lVar6 = *(long *)puVar2;
      }
      lVar6 = **(long **)(lVar6 + 0xb8);
      if (lVar6 != 0) {
        UNRECOVERED_JUMPTABLE = *(code **)(lVar6 + 0x18);
        plVar11 = *(long **)(lVar6 + 0x40);
        uVar8 = *(undefined8 *)(lVar6 + 0x28);
LAB_02a85c10:
                    /* WARNING: Could not recover jumptable at 0x02a85c18. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*UNRECOVERED_JUMPTABLE)(plVar11,uVar8);
        return;
      }
    }
  }
  return;
}

