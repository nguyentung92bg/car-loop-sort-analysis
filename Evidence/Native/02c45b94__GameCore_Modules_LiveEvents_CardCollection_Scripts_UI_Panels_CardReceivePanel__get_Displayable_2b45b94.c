/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.CardReceivePanel$$get_Displayable
bool _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardReceivePanel__get_Displayable (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardReceivePanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.CardReceivePanel$$get_Displayable
   bool 
   _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardReceivePanel__get_Displayable
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardReceivePanel_o* __this, const
   MethodInfo* method); */

ulong _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardReceivePanel__get_Displayable_2b45b94
                (void)

{
  undefined *puVar1;
  long lVar2;
  long *plVar3;
  ulong uVar4;
  
  puVar1 = PTR_DAT_060727c8;
  if ((bRam000000000646ebb0 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060727d8);
    FUN_028c25b8(PTR_DAT_060727c8);
    bRam000000000646ebb0 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  if (cRam000000000646d882 == '\0') {
    FUN_028c25b8(PTR_DAT_060727c8);
    cRam000000000646d882 = '\x01';
  }
  lVar2 = *(long *)puVar1;
  if (*(int *)(lVar2 + 0xe0) == 0) {
    FUN_028c272c();
    lVar2 = *(long *)puVar1;
  }
  lVar2 = *(long *)(*(long *)(lVar2 + 0xb8) + 0x48);
  if ((lVar2 != 0) &&
     (lVar2 = System_Lazy_object___get_Value_34b5d60(lVar2,*(undefined8 *)PTR_DAT_060727d8),
     lVar2 != 0)) {
    if ((bRam000000000646f81b & 1) == 0) {
      FUN_028c25b8(PTR_DAT_06087c20,0);
      bRam000000000646f81b = 1;
    }
    plVar3 = (long *)_Project_Scripts_Backend_Services_CardCollectionService__get_CardCollection_2ca49f8
                               (lVar2);
    uVar4 = 0;
    if (plVar3 != (long *)0x0) {
      uVar4 = (**(code **)(*plVar3 + 0x198))(plVar3,*(undefined8 *)(*plVar3 + 0x1a0));
      if ((int)uVar4 != 0) {
        uVar4 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__get_IsHidden_2b2e358
                          (plVar3,0);
        if ((uVar4 & 1) == 0) {
          lVar2 = _Project_Scripts_Backend_Services_CardCollectionService__get_TransferData_2ca4ad0
                            (lVar2);
          uVar4 = 0;
          if (lVar2 != 0) {
            if (*(long *)(lVar2 + 0x38) == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_028c284c();
            }
            uVar4 = (ulong)(0 < *(int *)(*(long *)(lVar2 + 0x38) + 0x18));
          }
        }
        else {
          uVar4 = 0;
        }
      }
    }
    return uVar4;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

