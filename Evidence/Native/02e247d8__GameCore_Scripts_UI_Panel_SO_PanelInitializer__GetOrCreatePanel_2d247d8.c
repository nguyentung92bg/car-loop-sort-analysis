/* IL2CPP: _GameCore.Scripts.UI.Panel.SO_PanelInitializer$$GetOrCreatePanel
_GameCore_Scripts_UI_Panel_Panel_o* _GameCore_Scripts_UI_Panel_SO_PanelInitializer__GetOrCreatePanel (_GameCore_Scripts_UI_Panel_SO_PanelInitializer_o* __this, _GameCore_Scripts_UI_Panel_PanelEntry_o* entry, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.UI.Panel.SO_PanelInitializer$$GetOrCreatePanel
   _GameCore_Scripts_UI_Panel_Panel_o*
   _GameCore_Scripts_UI_Panel_SO_PanelInitializer__GetOrCreatePanel
   (_GameCore_Scripts_UI_Panel_SO_PanelInitializer_o* __this,
   _GameCore_Scripts_UI_Panel_PanelEntry_o* entry, const MethodInfo* method); */

long * _GameCore_Scripts_UI_Panel_SO_PanelInitializer__GetOrCreatePanel_2d247d8
                 (long param_1,long param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  ulong uVar4;
  long *plVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  long *plStack_38;
  
  if ((bRam000000000646fc15 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0608a2b0);
    FUN_028c25b8(PTR_DAT_0608a2b8);
    FUN_028c25b8(PTR_DAT_0608a2c0);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_06070f10);
                    /* try { // try from 02e2483c to 02f24853 has its CatchHandler @ 02e2495c */
    bRam000000000646fc15 = 1;
  }
  plStack_38 = (long *)0x0;
  if ((param_2 != 0) && (*(long *)(param_2 + 0x10) != 0)) {
    lVar8 = *(long *)(param_1 + 0x28);
    uVar3 = System_Object__GetType_4ef697c(*(long *)(param_2 + 0x10),0);
    puVar2 = PTR_DAT_06070f10;
    puVar1 = PTR_DAT_0606d8f8;
                    /* try { // try from 02e2485c to 02f2485f has its CatchHandler @ 02e24954 */
    if (lVar8 != 0) {
                    /* try { // try from 02e24864 to 02f24867 has its CatchHandler @ 02e24950 */
                    /* try { // try from 02e24868 to 02f24877 has its CatchHandler @ 02e24404 */
                    /* try { // try from 02e24878 to 02f24887 has its CatchHandler @ 02e24970 */
                    /* try { // try from 02e24888 to 02f2489b has its CatchHandler @ 02e24404 */
      uVar4 = System_Collections_Generic_Dictionary_object__object___TryGetValue_474fab0
                        (lVar8,uVar3,&plStack_38,*(undefined8 *)PTR_DAT_0608a2b0);
      plVar5 = plStack_38;
      if ((uVar4 & 1) != 0) {
                    /* try { // try from 02e2489c to 02f248ab has its CatchHandler @ 02e2495c */
        if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
          FUN_028c272c();
        }
        uVar4 = UnityEngine_Object__op_Implicit_586c418(plVar5,0);
        if ((uVar4 & 1) != 0) {
                    /* try { // try from 02e248b4 to 02f248bb has its CatchHandler @ 02e2494c */
          if (*(char *)(param_2 + 0x18) == '\0') {
            return plStack_38;
          }
                    /* try { // try from 02e248c0 to 02f248f7 has its CatchHandler @ 02e24948 */
          if (plStack_38 != (long *)0x0) {
            lVar8 = UnityEngine_Component__get_transform_58657bc(plStack_38,0);
            lVar7 = **(long **)(*(long *)puVar2 + 0xb8);
                    /* try { // try from 02e248f8 to 02f24943 has its CatchHandler @ 02e24944 */
            if (((lVar7 != 0) &&
                (plVar5 = (long *)_GameCore_Scripts_GameManager__get_CurrentUIController_2cfed70
                                            (lVar7,0), plVar5 != (long *)0x0)) &&
               (uVar3 = (**(code **)(*plVar5 + 0x198))
                                  (plVar5,*(undefined1 *)(param_2 + 0x18),
                                   *(undefined8 *)(*plVar5 + 0x1a0)), lVar8 != 0)) {
              UnityEngine_Transform__SetParent_58745ac(lVar8,uVar3,0);
              return plStack_38;
            }
          }
          goto LAB_02e249fc;
        }
      }
      lVar8 = **(long **)(*(long *)puVar2 + 0xb8);
      if (lVar8 != 0) {
        uVar3 = *(undefined8 *)(param_2 + 0x10);
        plVar5 = (long *)_GameCore_Scripts_GameManager__get_CurrentUIController_2cfed70(lVar8,0);
        puVar2 = PTR_DAT_0608a2c0;
        if (plVar5 != (long *)0x0) {
                    /* catch() { ... } // from try @ 02e248f8 with catch @ 02e24944 */
                    /* catch() { ... } // from try @ 02e248c0 with catch @ 02e24948 */
                    /* catch() { ... } // from try @ 02e248b4 with catch @ 02e2494c */
          uVar6 = (**(code **)(*plVar5 + 0x198))
                            (plVar5,*(undefined1 *)(param_2 + 0x18),*(undefined8 *)(*plVar5 + 0x1a0)
                            );
                    /* catch() { ... } // from try @ 02e24864 with catch @ 02e24950 */
          lVar8 = *(long *)puVar1;
                    /* catch() { ... } // from try @ 02e2485c with catch @ 02e24954 */
                    /* catch() { ... } // from try @ 02e2483c with catch @ 02e2495c
                       catch() { ... } // from try @ 02e2489c with catch @ 02e2495c */
          if (*(int *)(lVar8 + 0xe0) == 0) {
                    /* try { // try from 02e24964 to 02f24977 has its CatchHandler @ 02e24980 */
            FUN_028c272c(lVar8);
          }
                    /* catch() { ... } // from try @ 02e2475c with catch @ 02e24970
                       catch() { ... } // from try @ 02e24878 with catch @ 02e24970 */
          plStack_38 = (long *)UnityEngine_Object__Instantiate_object__31af74c
                                         (uVar3,uVar6,*(undefined8 *)puVar2);
                    /* try { // try from 02e24978 to 02f24983 has its CatchHandler @ 02e24404 */
                    /* catch() { ... } // from try @ 02e24964 with catch @ 02e24980 */
          if (*(long *)(param_2 + 0x10) != 0) {
            lVar8 = *(long *)(param_1 + 0x28);
            uVar3 = System_Object__GetType_4ef697c(*(long *)(param_2 + 0x10),0);
                    /* try { // try from 02e24990 to 02f24a1f has its CatchHandler @ 02e24990
                       catch() { ... } // from try @ 02e24990 with catch @ 02e24990
                       catch() { ... } // from try @ 02e24bb4 with catch @ 02e24990
                       catch() { ... } // from try @ 02e24c84 with catch @ 02e24990
                       catch() { ... } // from try @ 02e24ce4 with catch @ 02e24990
                       catch() { ... } // from try @ 02e24db8 with catch @ 02e24990
                       catch() { ... } // from try @ 02e24dd8 with catch @ 02e24990
                       catch() { ... } // from try @ 02e24ec8 with catch @ 02e24990 */
            if (((lVar8 != 0) &&
                (System_Collections_Generic_Dictionary_object__object___set_Item_474df68
                           (lVar8,uVar3,plStack_38,*(undefined8 *)PTR_DAT_0608a2b8),
                plStack_38 != (long *)0x0)) &&
               ((lVar8 = UnityEngine_Component__get_gameObject_58657f8(plStack_38,0), lVar8 != 0 &&
                (UnityEngine_GameObject__SetActive_5868b78(lVar8,0,0), plStack_38 != (long *)0x0))))
            {
              (**(code **)(*plStack_38 + 0x188))(plStack_38,*(undefined8 *)(*plStack_38 + 400));
              return plStack_38;
            }
          }
        }
      }
    }
  }
LAB_02e249fc:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

