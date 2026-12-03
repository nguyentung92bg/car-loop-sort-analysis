/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.Data.Converters.LiveEventsData$$GetEventData<object>
Il2CppObject* _GameCore_Modules_LiveEvents_Scripts_Data_Converters_LiveEventsData__GetEventData_object_ (_GameCore_Modules_LiveEvents_Scripts_Data_Converters_LiveEventsData_o* __this, const MethodInfo_3187194* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.Data.Converters.LiveEventsData$$GetEventData<object>
   Il2CppObject*
   _GameCore_Modules_LiveEvents_Scripts_Data_Converters_LiveEventsData__GetEventData_object_
   (_GameCore_Modules_LiveEvents_Scripts_Data_Converters_LiveEventsData_o* __this, const
   MethodInfo_3187194* method); */

long _GameCore_Modules_LiveEvents_Scripts_Data_Converters_LiveEventsData__GetEventData_object__3187194
               (long param_1,long param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  
  lVar2 = *(long *)(param_2 + 0x38);
  if (lVar2 == 0) {
    FUN_028c25b8(PTR_DAT_0607d480);
    FUN_028c25b8(PTR_DAT_0607d488);
    lVar2 = *(long *)(param_2 + 0x38);
    if (lVar2 == 0) {
      FUN_028afdac(param_2);
      lVar2 = *(long *)(param_2 + 0x38);
    }
  }
  lVar2 = *(long *)(lVar2 + 8);
  lVar3 = *(long *)(param_1 + 0x20);
  if ((*(byte *)(lVar2 + 0x135) & 1) == 0) {
    lVar2 = FUN_028afd50();
  }
  if (*(int *)(lVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  lVar2 = *(long *)(*(long *)(param_2 + 0x38) + 8);
  if ((*(byte *)(lVar2 + 0x135) & 1) == 0) {
    lVar2 = FUN_028afd50();
  }
  lVar2 = *(long *)(*(long *)(lVar2 + 0xb8) + 8);
  if (lVar2 == 0) {
    lVar2 = *(long *)(*(long *)(param_2 + 0x38) + 8);
    if ((*(byte *)(lVar2 + 0x135) & 1) == 0) {
      lVar2 = FUN_028afd50();
    }
    if (*(int *)(lVar2 + 0xe0) == 0) {
      FUN_028c272c();
    }
    lVar2 = *(long *)(*(long *)(param_2 + 0x38) + 8);
    if ((*(byte *)(lVar2 + 0x135) & 1) == 0) {
      lVar2 = FUN_028afd50();
    }
    uVar4 = **(undefined8 **)(lVar2 + 0xb8);
    lVar2 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0607d488);
    System_Predicate_object____ctor_3873ed0
              (lVar2,uVar4,*(undefined8 *)(*(long *)(param_2 + 0x38) + 0x10),0);
    lVar1 = *(long *)(*(long *)(param_2 + 0x38) + 8);
    if ((*(byte *)(lVar1 + 0x135) & 1) == 0) {
      lVar1 = FUN_028afd50();
    }
    *(long *)(*(long *)(lVar1 + 0xb8) + 8) = lVar2;
    lVar1 = *(long *)(*(long *)(param_2 + 0x38) + 8);
    if ((*(byte *)(lVar1 + 0x135) & 1) == 0) {
      lVar1 = FUN_028afd50();
    }
    thunk_FUN_028d9024(*(long *)(lVar1 + 0xb8) + 8,lVar2);
  }
  if (lVar3 != 0) {
    lVar2 = System_Collections_Generic_List_object___Find_35b3e58
                      (lVar3,lVar2,*(undefined8 *)PTR_DAT_0607d480);
    lVar3 = *(long *)(*(long *)(param_2 + 0x38) + 0x18);
    if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
      lVar3 = FUN_028afd50(lVar3);
    }
    if (lVar2 == 0) {
      lVar1 = 0;
    }
    else {
      lVar1 = thunk_FUN_0287a254(lVar2,lVar3);
      if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c2bcc(lVar2,lVar3);
      }
    }
    return lVar1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

