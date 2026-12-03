/* IL2CPP: _GameCore.Modules.Menu.Scripts.Journey.JourneyFullScreenPanel$$<PlaceNewFeatureObjects>g__GetStageNodeY|34_1
float _GameCore_Modules_Menu_Scripts_Journey_JourneyFullScreenPanel___PlaceNewFeatureObjects_g__GetStageNodeY_34_1 (_GameCore_Modules_Menu_Scripts_Journey_JourneyFullScreenPanel_o* __this, int32_t stageIndex, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Journey.JourneyFullScreenPanel$$<PlaceNewFeatureObjects>g__GetStageNodeY|34_1
   float 
   _GameCore_Modules_Menu_Scripts_Journey_JourneyFullScreenPanel___PlaceNewFeatureObjects_g__GetStageNodeY_34_1
   (_GameCore_Modules_Menu_Scripts_Journey_JourneyFullScreenPanel_o* __this, int32_t stageIndex,
   const MethodInfo* method); */

float _GameCore_Modules_Menu_Scripts_Journey_JourneyFullScreenPanel___PlaceNewFeatureObjects_g__GetStageNodeY_34_1_2a46b3c
                (undefined1 param_1 [16],float param_2,long param_3,undefined4 param_4)

{
  long lVar1;
  float fVar2;
  undefined1 auStack_78 [32];
  float fStack_58;
  
  if ((bRam000000000646e350 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607aa48);
    FUN_028c25b8(PTR_DAT_0607aa50);
    bRam000000000646e350 = 1;
  }
  if ((*(long *)(param_3 + 0x60) != 0) &&
     (lVar1 = *(long *)(*(long *)(param_3 + 0x60) + 0x50), lVar1 != 0)) {
    func_0x05c86c40(auStack_78,lVar1 + 0x60,0x48);
    _GameCore_Scripts_UI_CustomElements_PooledScrollRect_ContentPreview__GetElementAnchoredPosition_2901708
              (auStack_78,param_4,0);
    fVar2 = (float)_GameCore_Modules_Menu_Scripts_Journey_JourneyFullScreenPanel___PlaceNewFeatureObjects_g__GetVisualCenterOffsetY_34_2_2a46d10
                             (param_3,param_4);
    return fVar2 + param_2 + fStack_58 * 0.5 + 110.0;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

