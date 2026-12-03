/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Sections.CardCollectionSection$$get_IsCollectionReady
bool _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Sections_CardCollectionSection__get_IsCollectionReady (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Sections_CardCollectionSection_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Sections.CardCollectionSection$$get_IsCollectionReady
   bool 
   _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Sections_CardCollectionSection__get_IsCollectionReady
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Sections_CardCollectionSection_o* __this,
   const MethodInfo* method); */

uint _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Sections_CardCollectionSection__get_IsCollectionReady_2b3de94
               (undefined8 param_1)

{
  undefined *puVar1;
  uint uVar2;
  long *plVar3;
  long lVar4;
  ulong uVar5;
  undefined8 uVar6;
  
  if ((bRam000000000646eb74 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646eb74 = 1;
  }
  plVar3 = (long *)_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Sections_CardCollectionSection__get_LiveEvent_2b3ddf4
                             (param_1);
  if (plVar3 != (long *)0x0) {
    uVar2 = (**(code **)(*plVar3 + 0x198))(plVar3,*(undefined8 *)(*plVar3 + 0x1a0));
    if ((uVar2 & 0xfffffffe) != 2) {
      return 0;
    }
    lVar4 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Sections_CardCollectionSection__get_LiveEvent_2b3ddf4
                      (param_1);
    if (lVar4 != 0) {
      uVar5 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__get_IsHidden_2b2e358
                        (lVar4,0);
      if ((uVar5 & 1) != 0) {
        return 0;
      }
      lVar4 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Sections_CardCollectionSection__get_LiveEvent_2b3ddf4
                        (param_1);
      if (lVar4 != 0) {
        uVar6 = *(undefined8 *)(lVar4 + 0x40);
        if (*(int *)(*(long *)PTR_DAT_0606d8f8 + 0xe0) == 0) {
          FUN_028c272c(*(long *)PTR_DAT_0606d8f8);
        }
        puVar1 = PTR_DAT_0606d8f8;
        if ((bRam0000000006480898 & 1) == 0) {
          FUN_028c25b8(PTR_DAT_0606d8f8,0,0);
          bRam0000000006480898 = 1;
        }
        if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
          FUN_028c272c();
        }
        uVar2 = UnityEngine_Object__CompareBaseObjects_586c370(uVar6,0);
        return ~uVar2 & 1;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

