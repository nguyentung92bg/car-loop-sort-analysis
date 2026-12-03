/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.LiveEventSystem$$GetLiveEvent<object>
Il2CppObject* _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__GetLiveEvent_object_ (_GameCore_Modules_LiveEvents_Scripts_LiveEventSystem_o* __this, const MethodInfo_3186DD8* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.LiveEventSystem$$GetLiveEvent<object>
   Il2CppObject* _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__GetLiveEvent_object_
   (_GameCore_Modules_LiveEvents_Scripts_LiveEventSystem_o* __this, const MethodInfo_3186DD8*
   method); */

long _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__GetLiveEvent_object__3186dd8
               (long param_1,long param_2)

{
  undefined *puVar1;
  undefined8 uVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  
  if (*(long *)(param_2 + 0x38) == 0) {
    FUN_028c25b8(PTR_DAT_0607d2b8);
    FUN_028c25b8(PTR_DAT_0607d2c0);
    FUN_028c25b8(PTR_DAT_0607d2c8);
    FUN_028c25b8(PTR_DAT_0607d2d0);
    FUN_028c25b8(PTR_DAT_0607d2d8);
    if (*(long *)(param_2 + 0x38) == 0) {
      FUN_028afdac(param_2);
    }
  }
  uStack_40 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  if (*(long *)(param_1 + 0x40) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  System_Collections_Generic_Dictionary_Int32Enum__object___GetEnumerator_46f7e7c
            (&uStack_60,*(long *)(param_1 + 0x40),*(undefined8 *)PTR_DAT_0607d2b8);
  puVar1 = PTR_DAT_0607d2c8;
  do {
    uVar3 = System_Collections_Generic_Dictionary_Enumerator_Int32Enum__object___MoveNext_48a6b88
                      (&uStack_60,*(undefined8 *)puVar1);
    uVar2 = uStack_48;
    if ((uVar3 & 1) == 0) {
      lVar5 = 0;
      goto LAB_03286ef4;
    }
    lVar5 = **(long **)(param_2 + 0x38);
    if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
      lVar5 = FUN_028afd50(lVar5);
    }
    lVar4 = thunk_FUN_0287a254(uVar2,lVar5);
    lVar6 = **(long **)(param_2 + 0x38);
    if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
      lVar6 = FUN_028afd50(lVar6);
    }
  } while (lVar4 == 0);
  lVar5 = thunk_FUN_0287a254(lVar4,lVar6);
  if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c2bcc(lVar4,lVar6);
  }
LAB_03286ef4:
  System_Collections_Generic_Dictionary_Enumerator_Int32Enum__object___Dispose_48a6cac
            (&uStack_60,*(undefined8 *)PTR_DAT_0607d2c0);
  return lVar5;
}

