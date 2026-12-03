/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.Panels.MapPanel.ScrollRect.SpeedRaceMapScrollRectContent$$Initialize
void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_MapPanel_ScrollRect_SpeedRaceMapScrollRectContent__Initialize (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_MapPanel_ScrollRect_SpeedRaceMapScrollRectContent_o* __this, _GameCore_Scripts_UI_CustomElements_PooledScrollRect_BasePooledScrollRect_o* pooledScrollRect, System_Collections_Generic_List_FakeRaceProperties__o* data, int32_t direction, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.Panels.MapPanel.ScrollRect.SpeedRaceMapScrollRectContent$$Initialize
   void 
   _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_MapPanel_ScrollRect_SpeedRaceMapScrollRectContent__Initialize
   (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_MapPanel_ScrollRect_SpeedRaceMapScrollRectContent_o*
   __this, _GameCore_Scripts_UI_CustomElements_PooledScrollRect_BasePooledScrollRect_o*
   pooledScrollRect, System_Collections_Generic_List_FakeRaceProperties__o* data, int32_t direction,
   const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_MapPanel_ScrollRect_SpeedRaceMapScrollRectContent__Initialize_2aad2d0
               (long param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4)

{
  undefined *puVar1;
  long lVar2;
  ulong uVar3;
  undefined8 uVar4;
  
  puVar1 = PTR_DAT_0607c670;
  if ((bRam000000000646e68f & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607c670);
    bRam000000000646e68f = 1;
  }
  _GameCore_Scripts_UI_CustomElements_PooledScrollRect_PooledScrollRectContent_object__object___Initialize_3863d04
            (param_1,param_2,param_3,param_4,*(undefined8 *)puVar1);
  if ((bRam000000000646e690 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_06071398);
    bRam000000000646e690 = 1;
  }
  puVar1 = PTR_DAT_06071398;
  if (*(char *)(param_1 + 0xc0) == '\0') {
    if (*(int *)(*(long *)PTR_DAT_06071398 + 0xe0) == 0) {
      FUN_028c272c();
    }
    if (cRam000000000646e750 == '\0') {
      FUN_028c25b8(PTR_DAT_06071398);
      cRam000000000646e750 = '\x01';
    }
    lVar2 = *(long *)puVar1;
    if (*(int *)(lVar2 + 0xe0) == 0) {
      FUN_028c272c();
      lVar2 = *(long *)puVar1;
    }
    if (**(char **)(lVar2 + 0xb8) != '\0') {
      uVar4 = *(undefined8 *)(param_1 + 0xb8);
      if (*(int *)(*(long *)PTR_DAT_0606d8f8 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar3 = UnityEngine_Object__op_Equality_58695f4(uVar4,0,0);
      if ((uVar3 & 1) == 0) {
        *(undefined1 *)(param_1 + 0xc0) = 1;
        if (*(long *)(param_1 + 0xb8) != 0) {
          UnityEngine_RectTransform__get_sizeDelta_5872e9c(*(long *)(param_1 + 0xb8),0);
          if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
            FUN_028c272c();
          }
          _GameCore_Scripts_UI_SafeAreaCalculator__get_TopMargin_2d1b8f4(0);
          lVar2 = *(long *)(param_1 + 0xb8);
          if (lVar2 != 0) {
            if (pcRam0000000006480d60 == (code *)0x0) {
              pcRam0000000006480d60 = (code *)FUN_028c257c(&UNK_01284ea8,0);
            }
            (*pcRam0000000006480d60)(lVar2,&stack0xffffffffffffffe8);
            return;
          }
        }
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
    }
  }
  return;
}

