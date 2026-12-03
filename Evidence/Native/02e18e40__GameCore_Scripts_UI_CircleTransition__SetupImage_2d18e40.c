/* IL2CPP: _GameCore.Scripts.UI.CircleTransition$$SetupImage
void _GameCore_Scripts_UI_CircleTransition__SetupImage (_GameCore_Scripts_UI_CircleTransition_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.UI.CircleTransition$$SetupImage
   void _GameCore_Scripts_UI_CircleTransition__SetupImage (_GameCore_Scripts_UI_CircleTransition_o*
   __this, const MethodInfo* method); */

void _GameCore_Scripts_UI_CircleTransition__SetupImage_2d18e40(long param_1)

{
  undefined *puVar1;
  long lVar2;
  long *plVar3;
  
                    /* try { // try from 02e18e4c to 02f18e5b has its CatchHandler @ 02e18eb8 */
  if (*(long *)(param_1 + 0x48) != 0) {
    lVar2 = UnityEngine_UI_Graphic__get_rectTransform_595b848(*(long *)(param_1 + 0x48),0);
                    /* try { // try from 02e18e68 to 02f18e6f has its CatchHandler @ 02e18eb4 */
    if (cRam000000000646d32b == '\0') {
      FUN_028c25b8(PTR_DAT_0606f2f8);
                    /* try { // try from 02e18e80 to 02f18e8b has its CatchHandler @ 02e18eac */
      cRam000000000646d32b = '\x01';
    }
    puVar1 = PTR_DAT_0606f2f8;
    if (lVar2 != 0) {
                    /* try { // try from 02e18ea4 to 02f18ea7 has its CatchHandler @ 02e18eb4 */
      UnityEngine_RectTransform__set_anchorMin_5872bd8
                (**(undefined4 **)(*(long *)PTR_DAT_0606f2f8 + 0xb8),
                 (*(undefined4 **)(*(long *)PTR_DAT_0606f2f8 + 0xb8))[1],lVar2,0);
                    /* try { // try from 02e18ea8 to 02f18eab has its CatchHandler @ 02e18eb0 */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02e18e80 with catch @ 02e18eac
                       try { // try from 02e18eac to 02f18ecf has its CatchHandler @ 02e18dfc */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02e18ea8 with catch @ 02e18eb0
                        */
      if (cRam000000000646d45d == '\0') {
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02e18e68 with catch @ 02e18eb4
                       catch(type#1 @ 05c8cf78) { ... } // from try @ 02e18ea4 with catch @ 02e18eb4
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02e18e4c with catch @ 02e18eb8
                        */
        FUN_028c25b8(PTR_DAT_0606f2f8);
        cRam000000000646d45d = '\x01';
      }
                    /* try { // try from 02e18ed0 to 02f18ee7 has its CatchHandler @ 02e1904c */
      UnityEngine_RectTransform__set_anchorMax_5872cf4
                (*(undefined4 *)(*(long *)(*(long *)puVar1 + 0xb8) + 8),
                 *(undefined4 *)(*(long *)(*(long *)puVar1 + 0xb8) + 0xc),lVar2,0);
      if (cRam000000000646d32b == '\0') {
                    /* try { // try from 02e18ee8 to 02f1903b has its CatchHandler @ 02e18dfc */
        FUN_028c25b8(PTR_DAT_0606f2f8);
        cRam000000000646d32b = '\x01';
      }
      UnityEngine_RectTransform__set_offsetMin_587323c
                (**(undefined4 **)(*(long *)puVar1 + 0xb8),
                 (*(undefined4 **)(*(long *)puVar1 + 0xb8))[1],lVar2,0);
      if (cRam000000000646d32b == '\0') {
        FUN_028c25b8(PTR_DAT_0606f2f8);
        cRam000000000646d32b = '\x01';
      }
      UnityEngine_RectTransform__set_offsetMax_58733d0
                (**(undefined4 **)(*(long *)puVar1 + 0xb8),
                 (*(undefined4 **)(*(long *)puVar1 + 0xb8))[1],lVar2,0);
      plVar3 = *(long **)(param_1 + 0x48);
      if (plVar3 != (long *)0x0) {
        (**(code **)(*plVar3 + 0x2a8))
                  (0x3f800000,0x3f800000,0x3f800000,0x3f800000,plVar3,
                   *(undefined8 *)(*plVar3 + 0x2b0));
        plVar3 = *(long **)(param_1 + 0x48);
        if (plVar3 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x02e18f94. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)(*plVar3 + 0x2c8))(plVar3,0,*(undefined8 *)(*plVar3 + 0x2d0));
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

