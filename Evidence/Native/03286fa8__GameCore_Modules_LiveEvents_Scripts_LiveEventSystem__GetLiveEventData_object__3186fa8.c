/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.LiveEventSystem$$GetLiveEventData<object>
Il2CppObject* _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__GetLiveEventData_object_ (_GameCore_Modules_LiveEvents_Scripts_LiveEventSystem_o* __this, const MethodInfo_3186FA8* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.LiveEventSystem$$GetLiveEventData<object>
   Il2CppObject* _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__GetLiveEventData_object_
   (_GameCore_Modules_LiveEvents_Scripts_LiveEventSystem_o* __this, const MethodInfo_3186FA8*
   method); */

long _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__GetLiveEventData_object__3186fa8
               (long param_1,long param_2)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  long *plVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  
  if (*(long *)(param_2 + 0x38) == 0) {
    FUN_028c25b8(PTR_DAT_06096890);
    FUN_028c25b8(PTR_DAT_0606ecf8);
    if (*(long *)(param_2 + 0x38) == 0) {
      FUN_028afdac(param_2);
    }
  }
  if (*(long *)(param_1 + 0x58) != 0) {
    lVar2 = _GameCore_Modules_LiveEvents_Scripts_Data_Converters_LiveEventsData__GetEventData_object__3187194
                      (*(long *)(param_1 + 0x58),**(undefined8 **)(param_2 + 0x38));
    if (lVar2 != 0) {
      return lVar2;
    }
    uVar7 = *(undefined8 *)(*(long *)(param_2 + 0x38) + 0x10);
    if (*(int *)(*(long *)PTR_DAT_0606ecf8 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar7 = System_Type__GetTypeFromHandle_4ec1964(uVar7,0);
    lVar2 = System_Activator__CreateInstance_4edd808(uVar7,0);
    lVar6 = *(long *)(*(long *)(param_2 + 0x38) + 8);
    if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
      lVar6 = FUN_028afd50(lVar6);
    }
    if (lVar2 == 0) {
      lVar3 = 0;
    }
    else {
      lVar3 = thunk_FUN_0287a254(lVar2,lVar6);
      if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c2bcc(lVar2,lVar6);
      }
    }
    if ((*(long *)(param_1 + 0x58) != 0) &&
       (lVar2 = *(long *)(*(long *)(param_1 + 0x58) + 0x20), lVar2 != 0)) {
      lVar6 = *(long *)(lVar2 + 0x10);
      lVar5 = *(long *)PTR_DAT_06096890;
      *(int *)(lVar2 + 0x1c) = *(int *)(lVar2 + 0x1c) + 1;
      if (lVar6 != 0) {
        uVar1 = *(uint *)(lVar2 + 0x18);
        if (uVar1 < *(uint *)(lVar6 + 0x18)) {
          *(uint *)(lVar2 + 0x18) = uVar1 + 1;
          plVar4 = (long *)(lVar6 + (long)(int)uVar1 * 8 + 0x20);
          *plVar4 = lVar3;
          thunk_FUN_028d9024(plVar4,lVar3);
          return lVar3;
        }
        System_Collections_Generic_List_object___AddWithResize_35b37f0
                  (lVar2,lVar3,*(undefined8 *)(*(long *)(*(long *)(lVar5 + 0x20) + 0xc0) + 0x70));
        return lVar3;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

