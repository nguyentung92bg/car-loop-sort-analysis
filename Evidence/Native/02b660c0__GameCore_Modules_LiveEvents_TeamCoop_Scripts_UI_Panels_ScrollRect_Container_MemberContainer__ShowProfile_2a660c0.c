/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.UI.Panels.ScrollRect.Container.MemberContainer$$ShowProfile
void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_ScrollRect_Container_MemberContainer__ShowProfile (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_ScrollRect_Container_MemberContainer_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.TeamCoop.Scripts.UI.Panels.ScrollRect.Container.MemberContainer$$ShowProfile
   void 
   _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_ScrollRect_Container_MemberContainer__ShowProfile
   (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_ScrollRect_Container_MemberContainer_o*
   __this, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_ScrollRect_Container_MemberContainer__ShowProfile_2a660c0
               (undefined8 param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  code *UNRECOVERED_JUMPTABLE;
  long *plVar10;
  undefined8 *puVar11;
  undefined8 uVar12;
  
  puVar1 = PTR_DAT_0607b560;
                    /* try { // try from 02b660c4 to 02c660d7 has its CatchHandler @ 02b66138 */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02b6605c with catch @ 02b660d8
                       try { // try from 02b660d8 to 02c660ef has its CatchHandler @ 02b65e2c */
  if ((bRam000000000646e46b & 1) == 0) {
                    /* try { // try from 02b660f0 to 02c660f3 has its CatchHandler @ 02b66114 */
    FUN_028c25b8(PTR_DAT_060713e8);
                    /* try { // try from 02b660f4 to 02c6611b has its CatchHandler @ 02b65e2c */
    FUN_028c25b8(PTR_DAT_060713f0);
    FUN_028c25b8(PTR_DAT_06072c60);
                    /* catch() { ... } // from try @ 02b660f0 with catch @ 02b66114 */
    FUN_028c25b8(PTR_DAT_060771f8);
                    /* try { // try from 02b6611c to 02c66123 has its CatchHandler @ 02b66138 */
    FUN_028c25b8(PTR_DAT_06070fe8);
                    /* try { // try from 02b66124 to 02c6612f has its CatchHandler @ 02b65e2c */
    FUN_028c25b8(PTR_DAT_0607b568);
                    /* try { // try from 02b66130 to 02c66137 has its CatchHandler @ 02b66138 */
                    /* catch(type#2 @ 00000000) { ... } // from try @ 02b660c4 with catch @ 02b66138
                       catch(type#2 @ 00000000) { ... } // from try @ 02b6611c with catch @ 02b66138
                       catch(type#2 @ 00000000) { ... } // from try @ 02b66130 with catch @ 02b66138
                        */
    FUN_028c25b8(PTR_DAT_0607b560);
    bRam000000000646e46b = 1;
  }
  lVar6 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Object___ctor_4ef61b4(lVar6,0);
  puVar1 = PTR_DAT_06070fe8;
  if (lVar6 == 0) {
LAB_02b66240:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  *(undefined8 *)(lVar6 + 0x18) = param_1;
  thunk_FUN_028d9024((undefined8 *)(lVar6 + 0x18),param_1);
  lVar7 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                    (*(undefined8 *)puVar1);
  puVar4 = PTR_DAT_0607b568;
  puVar3 = PTR_DAT_06072c60;
  puVar2 = PTR_DAT_060713f0;
  puVar1 = PTR_DAT_060713e8;
  if (lVar7 == 0) goto LAB_02b66240;
  uVar8 = _GameCore_Scripts_UI_Panel_SO_PanelInitializer__GetPanel_object__31fbe70
                    (lVar7,*(undefined8 *)PTR_DAT_060771f8);
  puVar11 = (undefined8 *)(lVar6 + 0x10);
  *puVar11 = uVar8;
  thunk_FUN_028d9024(puVar11,uVar8);
  uVar12 = *puVar11;
  uVar8 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
  System_Func_UniTask____ctor_4a5557c(uVar8,lVar6,*(undefined8 *)puVar4,0);
  uVar9 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
  _GameCore_Scripts_Commands_Commands_PanelCommand___ctor_2987d24(uVar9,uVar12,uVar8,1,0);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  _GameCore_Scripts_Commands_CommandManager__PushCommandInSubFlow_2985c20(uVar9,0,1,0);
  puVar1 = PTR_DAT_060713e8;
  if ((bRam000000000646dc95 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060713e8);
    FUN_028c25b8(PTR_DAT_06070fe0);
    bRam000000000646dc95 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar5 = _GameCore_Scripts_Commands_CommandManager__get_IsRunning_29850b4();
  if ((uVar5 & 1) != 0) {
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
    _GameCore_Scripts_Commands_CommandManager__SetCurrentCommand_2985860();
    lVar6 = *(long *)puVar1;
    plVar10 = *(long **)(*(long *)(lVar6 + 0xb8) + 0x10);
    if (plVar10 != (long *)0x0) {
      if (*(int *)(lVar6 + 0xe0) == 0) {
        FUN_028c272c();
        lVar6 = *(long *)puVar1;
        plVar10 = *(long **)(*(long *)(lVar6 + 0xb8) + 0x10);
        if (plVar10 == (long *)0x0) goto LAB_02a85c1c;
      }
      if ((char)plVar10[2] == '\0') {
        if (*(int *)(lVar6 + 0xe0) == 0) {
          FUN_028c272c();
          plVar10 = *(long **)(*(long *)(*(long *)puVar1 + 0xb8) + 0x10);
          if (plVar10 == (long *)0x0) {
LAB_02a85c1c:
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
        }
        UNRECOVERED_JUMPTABLE = *(code **)(*plVar10 + 0x178);
        uVar8 = *(undefined8 *)(*plVar10 + 0x180);
        goto LAB_02a85c10;
      }
    }
    if (*(int *)(lVar6 + 0xe0) == 0) {
      FUN_028c272c();
      lVar6 = *(long *)puVar1;
    }
    puVar1 = PTR_DAT_06070fe0;
    if (*(long *)(*(long *)(lVar6 + 0xb8) + 0x10) == 0) {
      lVar6 = *(long *)PTR_DAT_06070fe0;
      if (*(int *)(lVar6 + 0xe0) == 0) {
        FUN_028c272c();
        lVar6 = *(long *)puVar1;
      }
      lVar6 = **(long **)(lVar6 + 0xb8);
      if (lVar6 != 0) {
        UNRECOVERED_JUMPTABLE = *(code **)(lVar6 + 0x18);
        plVar10 = *(long **)(lVar6 + 0x40);
        uVar8 = *(undefined8 *)(lVar6 + 0x28);
LAB_02a85c10:
                    /* WARNING: Could not recover jumptable at 0x02a85c18. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*UNRECOVERED_JUMPTABLE)(plVar10,uVar8);
        return;
      }
    }
  }
  return;
}

