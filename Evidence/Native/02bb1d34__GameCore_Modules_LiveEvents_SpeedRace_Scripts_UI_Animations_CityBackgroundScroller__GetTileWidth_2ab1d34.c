/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.Animations.CityBackgroundScroller$$GetTileWidth
float _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Animations_CityBackgroundScroller__GetTileWidth (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Animations_CityBackgroundScroller_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.Animations.CityBackgroundScroller$$GetTileWidth
   float 
   _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Animations_CityBackgroundScroller__GetTileWidth
   (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Animations_CityBackgroundScroller_o* __this,
   const MethodInfo* method); */

float _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Animations_CityBackgroundScroller__GetTileWidth_2ab1d34
                (undefined1 param_1 [16],undefined1 param_2 [16],float param_3,long param_4)

{
  ulong uVar1;
  long lVar2;
  float fVar3;
  float fVar4;
  
  if ((bRam000000000646e6bb & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646e6bb = 1;
  }
  if (*(long *)(param_4 + 0x28) != 0) {
    lVar2 = *(long *)(*(long *)(param_4 + 0x28) + 0xd8);
    if (*(int *)(*(long *)PTR_DAT_0606d8f8 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar1 = UnityEngine_Object__op_Equality_58695f4(lVar2,0,0);
    fVar4 = 0.0;
    if ((uVar1 & 1) != 0) {
      return 0.0;
    }
    if (*(long *)(param_4 + 0x28) != 0) {
      fVar3 = (float)UnityEngine_UI_Image__get_pixelsPerUnit_5960de8(*(long *)(param_4 + 0x28),0);
      if (*(long *)(param_4 + 0x28) != 0) {
        fVar3 = fVar3 * *(float *)(*(long *)(param_4 + 0x28) + 0x108);
        if (0.0 < fVar3) {
          if (lVar2 == 0) goto LAB_02bb1df0;
          UnityEngine_Sprite__get_rect_5876590(lVar2,0);
          fVar4 = param_3 / fVar3;
        }
        return fVar4;
      }
    }
  }
LAB_02bb1df0:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

