/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.LiveEventSystem$$GetCatalogItem<object>
Il2CppObject* _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__GetCatalogItem_object_ (_GameCore_Modules_LiveEvents_Scripts_LiveEventSystem_o* __this, int32_t eventType, const MethodInfo_3186D4C* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.LiveEventSystem$$GetCatalogItem<object>
   Il2CppObject* _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__GetCatalogItem_object_
   (_GameCore_Modules_LiveEvents_Scripts_LiveEventSystem_o* __this, int32_t eventType, const
   MethodInfo_3186D4C* method); */

long _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__GetCatalogItem_object__3186d4c
               (long param_1,undefined4 param_2,long param_3)

{
  long lVar1;
  long lVar2;
  long lVar3;
  
  if (*(long *)(param_3 + 0x38) == 0) {
    FUN_028afdac(param_3);
  }
  if (*(long *)(param_1 + 0x28) != 0) {
    lVar1 = _GameCore_Modules_LiveEvents_Scripts_Catalog_LiveEventCatalog__GetCatalogItem_2af73e0
                      (*(long *)(param_1 + 0x28),param_2,0);
    lVar3 = **(long **)(param_3 + 0x38);
    if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
      lVar3 = FUN_028afd50(lVar3);
    }
    if (lVar1 == 0) {
      lVar2 = 0;
    }
    else {
      lVar2 = thunk_FUN_0287a254(lVar1,lVar3);
      if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c2bcc(lVar1,lVar3);
      }
    }
    return lVar2;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

