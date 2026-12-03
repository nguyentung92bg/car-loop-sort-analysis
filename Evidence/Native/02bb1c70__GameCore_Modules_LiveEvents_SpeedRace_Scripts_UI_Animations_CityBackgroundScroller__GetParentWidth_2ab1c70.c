/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.Animations.CityBackgroundScroller$$GetParentWidth
float _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Animations_CityBackgroundScroller__GetParentWidth (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Animations_CityBackgroundScroller_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.Animations.CityBackgroundScroller$$GetParentWidth
   float 
   _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Animations_CityBackgroundScroller__GetParentWidth
   (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Animations_CityBackgroundScroller_o* __this,
   const MethodInfo* method); */

undefined1  [16]
_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Animations_CityBackgroundScroller__GetParentWidth_2ab1c70
          (undefined1 param_1 [16],undefined1 param_2 [16],undefined1 param_3 [16],long param_4)

{
  undefined *puVar1;
  long *plVar2;
  ulong uVar3;
  undefined1 auVar4 [16];
  undefined8 uVar5;
  undefined8 uVar6;
  
  uVar6 = param_3._8_8_;
  uVar5 = param_3._0_8_;
  if ((bRam000000000646e6ba & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_0606f168);
    bRam000000000646e6ba = 1;
  }
  puVar1 = PTR_DAT_0606d8f8;
                    /* try { // try from 02bb1ca8 to 02cb1ec3 has its CatchHandler @ 02bb1ca8
                       catch() { ... } // from try @ 02bb1ca8 with catch @ 02bb1ca8
                       catch() { ... } // from try @ 02bb1f78 with catch @ 02bb1ca8
                       catch() { ... } // from try @ 02bb2068 with catch @ 02bb1ca8
                       catch() { ... } // from try @ 02bb2078 with catch @ 02bb1ca8
                       catch() { ... } // from try @ 02bb2118 with catch @ 02bb1ca8 */
  if (*(long *)(param_4 + 0x20) != 0) {
    plVar2 = (long *)UnityEngine_Transform__get_parent_5873b00(*(long *)(param_4 + 0x20),0);
    if (plVar2 == (long *)0x0) {
      plVar2 = (long *)0x0;
    }
    else if (*plVar2 != *(long *)PTR_DAT_0606f168) {
      plVar2 = (long *)0x0;
    }
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar3 = UnityEngine_Object__op_Inequality_58688bc(plVar2,0,0);
    if ((uVar3 & 1) == 0) {
      plVar2 = *(long **)(param_4 + 0x20);
    }
    if (plVar2 != (long *)0x0) {
      UnityEngine_RectTransform__get_rect_5872aac(plVar2,0);
      auVar4._8_8_ = uVar6;
      auVar4._0_8_ = uVar5;
      return auVar4;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

