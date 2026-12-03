/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.FullScreenPanel.ScrollRect.Containers.CardRequestSetContainer$$Initialize<object>
void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_FullScreenPanel_ScrollRect_Containers_CardRequestSetContainer__Initialize_object_ (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_FullScreenPanel_ScrollRect_Containers_CardRequestSetContainer_o* __this, int32_t index, Il2CppObject* data, const MethodInfo_30FE400* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.FullScreenPanel.ScrollRect.Containers.CardRequestSetContainer$$Initialize<object>
   void 
   _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_FullScreenPanel_ScrollRect_Containers_CardRequestSetContainer__Initialize_object_
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_FullScreenPanel_ScrollRect_Containers_CardRequestSetContainer_o*
   __this, int32_t index, Il2CppObject* data, const MethodInfo_30FE400* method); */

void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_FullScreenPanel_ScrollRect_Containers_CardRequestSetContainer__Initialize_object__30fe400
               (long param_1,undefined8 param_2,long *param_3)

{
  byte bVar1;
  long lVar2;
  long lVar3;
  
  if ((bRam0000000006471397 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607f210);
    bRam0000000006471397 = 1;
  }
  if (param_3 != (long *)0x0) {
    bVar1 = *(byte *)(*(long *)PTR_DAT_0607f210 + 0x130);
    if ((bVar1 <= *(byte *)(*param_3 + 0x130)) &&
       (*(long *)(*(long *)(*param_3 + 200) + (ulong)bVar1 * 8 + -8) == *(long *)PTR_DAT_0607f210))
    {
      *(long *)(param_1 + 0x28) = (long)param_3;
      thunk_FUN_028d9024((long *)(param_1 + 0x28),param_3);
      _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_FullScreenPanel_ScrollRect_Containers_CardRequestSetContainer__SetHeader_2b57688
                (param_1,0);
      _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_FullScreenPanel_ScrollRect_Containers_CardRequestSetContainer__CreateCards_2b57b34
                (param_1,0);
      lVar2 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_FullScreenPanel_ScrollRect_Containers_CardRequestSetContainer__get_RectTransform_2b57384
                        (param_1,0);
      lVar3 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_FullScreenPanel_ScrollRect_Containers_CardRequestSetContainer__get_RectTransform_2b57384
                        (param_1,0);
      if (lVar3 != 0) {
        UnityEngine_RectTransform__get_sizeDelta_5872e9c(lVar3,0);
        _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_FullScreenPanel_ScrollRect_Containers_CardRequestSetContainer__GetHeight_2b57504
                  (param_1,param_3,0);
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
  return;
}

