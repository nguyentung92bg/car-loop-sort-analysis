/* IL2CPP: _GameCore.Modules.LiveEvents.ClassicRace.Scripts.UI.Button$$ShowIntroducePanel
void _GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_Button__ShowIntroducePanel (_GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_Button_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.ClassicRace.Scripts.UI.Button$$ShowIntroducePanel
   void _GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_Button__ShowIntroducePanel
   (_GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_Button_o* __this, const MethodInfo* method);
    */

void _GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_Button__ShowIntroducePanel_2b25b04
               (undefined8 param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  undefined8 uVar7;
  long lVar8;
  undefined4 uStack_24;
  
                    /* catch() { ... } // from try @ 02c24a78 with catch @ 02c25b04 */
  puVar1 = PTR_DAT_06072530;
                    /* try { // try from 02c25b20 to 02d25b23 has its CatchHandler @ 02c25b60 */
  if ((bRam000000000646eaa9 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_06072530);
    FUN_028c25b8(PTR_DAT_0607cbe0);
                    /* try { // try from 02c25b4c to 02d25b5f has its CatchHandler @ 02c25d1c */
    FUN_028c25b8(PTR_DAT_0607e4a0);
                    /* catch() { ... } // from try @ 02c25b20 with catch @ 02c25b60
                       try { // try from 02c25b60 to 02d25be7 has its CatchHandler @ 02c24500 */
    FUN_028c25b8(PTR_DAT_0607e4a8);
                    /* catch() { ... } // from try @ 02c25884 with catch @ 02c25b6c */
    FUN_028c25b8(PTR_DAT_0607e4b0);
                    /* catch() { ... } // from try @ 02c25880 with catch @ 02c25b70 */
                    /* catch() { ... } // from try @ 02c2587c with catch @ 02c25b74 */
    bRam000000000646eaa9 = 1;
  }
  puVar3 = PTR_DAT_0607e4a8;
  puVar2 = PTR_DAT_0607e4a0;
                    /* catch() { ... } // from try @ 02c25874 with catch @ 02c25b78 */
                    /* catch() { ... } // from try @ 02c24c30 with catch @ 02c25b7c */
                    /* catch() { ... } // from try @ 02c25870 with catch @ 02c25b80 */
  lVar8 = **(long **)(*(long *)puVar1 + 0xb8);
                    /* catch() { ... } // from try @ 02c24c40 with catch @ 02c25b84 */
  if (lVar8 == 0) {
    return;
  }
                    /* catch() { ... } // from try @ 02c2586c with catch @ 02c25b88 */
                    /* catch() { ... } // from try @ 02c25204 with catch @ 02c25b94 */
                    /* catch() { ... } // from try @ 02c2585c with catch @ 02c25b98 */
                    /* catch() { ... } // from try @ 02c25858 with catch @ 02c25b9c */
                    /* catch() { ... } // from try @ 02c25854 with catch @ 02c25ba0 */
                    /* catch() { ... } // from try @ 02c25084 with catch @ 02c25ba4 */
                    /* catch() { ... } // from try @ 02c250f8 with catch @ 02c25ba8 */
  if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
                    /* catch() { ... } // from try @ 02c25850 with catch @ 02c25bac */
    FUN_028c272c();
  }
                    /* catch() { ... } // from try @ 02c2509c with catch @ 02c25bb0 */
                    /* catch() { ... } // from try @ 02c2584c with catch @ 02c25bb4 */
                    /* catch() { ... } // from try @ 02c25848 with catch @ 02c25bb8 */
                    /* catch() { ... } // from try @ 02c25844 with catch @ 02c25bbc */
  lVar4 = _GameCore_Scripts_Utilities_Extensions_Extensions__Localize_2d0dca8
                    (*(undefined8 *)puVar2,*(undefined8 *)puVar3,0);
                    /* catch() { ... } // from try @ 02c2505c with catch @ 02c25bc0 */
                    /* catch() { ... } // from try @ 02c25840 with catch @ 02c25bc4 */
                    /* catch() { ... } // from try @ 02c25864 with catch @ 02c25bc8 */
                    /* catch() { ... } // from try @ 02c250c8 with catch @ 02c25bcc */
  plVar5 = (long *)_GameCore_Modules_LiveEvents_Scripts_UI_Button_BaseEventButton__get_LiveEvent_2aed158
                             (param_1,0);
  if ((plVar5 != (long *)0x0) &&
     (lVar6 = (**(code **)(*plVar5 + 0x388))(plVar5,*(undefined8 *)(*plVar5 + 0x390)), lVar6 != 0))
  {
                    /* try { // try from 02c25be8 to 02d25bff has its CatchHandler @ 02c25d0c */
    uStack_24 = *(undefined4 *)(lVar6 + 0x3c);
    uVar7 = System_Int32__ToString_4eb01e8(&uStack_24,0);
    if (lVar4 != 0) {
                    /* try { // try from 02c25c00 to 02d25cfb has its CatchHandler @ 02c24500 */
      lVar4 = System_String__Replace_4d39a40(lVar4,*(undefined8 *)PTR_DAT_0607cbe0,uVar7,0);
      lVar6 = _GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_Button__get_ClassicRace_2b255cc
                        (param_1);
      if ((lVar6 != 0) &&
         (uVar7 = _GameCore_Modules_LiveEvents_ClassicRace_Scripts_ClassicRace__get_LocalizedName_2b24654
                            (), lVar4 != 0)) {
        uVar7 = System_String__Replace_4d39a40(lVar4,*(undefined8 *)PTR_DAT_0607e4b0,uVar7,0);
        (**(code **)(lVar8 + 0x18))
                  (*(undefined8 *)(lVar8 + 0x40),uVar7,*(undefined8 *)(lVar8 + 0x28));
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

