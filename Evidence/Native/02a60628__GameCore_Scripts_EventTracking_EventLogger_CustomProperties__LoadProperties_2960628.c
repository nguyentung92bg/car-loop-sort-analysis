/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.CustomProperties$$LoadProperties
void _GameCore_Scripts_EventTracking_EventLogger_CustomProperties__LoadProperties (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.CustomProperties$$LoadProperties
   void _GameCore_Scripts_EventTracking_EventLogger_CustomProperties__LoadProperties (const
   MethodInfo* method); */

void _GameCore_Scripts_EventTracking_EventLogger_CustomProperties__LoadProperties_2960628(void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  ulong uVar8;
  long lVar9;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  
  puVar4 = PTR_DAT_060757b8;
  puVar3 = PTR_DAT_060757b0;
  puVar2 = PTR_DAT_0606e110;
  puVar1 = PTR_DAT_0606e108;
  if ((bRam000000000646db4d & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060757b0);
    FUN_028c25b8(PTR_DAT_0606e128);
    FUN_028c25b8(PTR_DAT_060757c0);
    FUN_028c25b8(PTR_DAT_0606e108);
    FUN_028c25b8(PTR_DAT_0606e8f8);
    FUN_028c25b8(PTR_DAT_0606e110);
    FUN_028c25b8(PTR_DAT_060757c8);
    FUN_028c25b8(PTR_DAT_060757d0);
    FUN_028c25b8(PTR_DAT_060757d8);
    FUN_028c25b8(PTR_DAT_060757e0);
    FUN_028c25b8(PTR_DAT_06070ee8);
    FUN_028c25b8(PTR_DAT_060757e8);
    FUN_028c25b8(PTR_DAT_060757b8);
    bRam000000000646db4d = 1;
  }
  uStack_58 = 0;
  uStack_60 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  uVar7 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
  System_Collections_Generic_Dictionary_object__object____ctor_474d1a4(uVar7,*(undefined8 *)puVar1);
  **(undefined8 **)(*(long *)puVar3 + 0xb8) = uVar7;
  thunk_FUN_028d9024(*(undefined8 *)(*(long *)puVar3 + 0xb8),uVar7);
  uVar8 = UnityEngine_PlayerPrefs__HasKey_5862aa0(*(undefined8 *)puVar4,0);
  puVar2 = PTR_DAT_060757e0;
  puVar1 = PTR_DAT_06070ee8;
  if ((uVar8 & 1) != 0) {
    uVar7 = UnityEngine_PlayerPrefs__GetString_5862a34(*(undefined8 *)puVar4,0);
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c(*(long *)puVar1);
    }
    lVar9 = Newtonsoft_Json_JsonConvert__DeserializeObject_object__3165898
                      (uVar7,*(undefined8 *)puVar2);
    if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    System_Collections_Generic_List_Parameter___GetEnumerator_35b6f10
              (&uStack_80,lVar9,*(undefined8 *)PTR_DAT_060757e8);
    puVar5 = PTR_DAT_060757d0;
    puVar4 = PTR_DAT_060757c0;
    puVar2 = PTR_DAT_0606e8f8;
    puVar1 = PTR_DAT_0606e128;
    uStack_58 = uStack_78;
    uStack_60 = uStack_80;
    uStack_48 = uStack_68;
    uStack_50 = uStack_70;
    while (uVar8 = System_Collections_Generic_List_Enumerator_Parameter___MoveNext_4869f04
                             (&uStack_60,*(undefined8 *)puVar5), uVar6 = uStack_48,
          uVar7 = uStack_50, (uVar8 & 1) != 0) {
      if (**(long **)(*(long *)puVar3 + 0xb8) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      uVar8 = System_Collections_Generic_Dictionary_object__object___ContainsValue_474e194
                        (**(long **)(*(long *)puVar3 + 0xb8),uStack_50,*(undefined8 *)puVar4);
      lVar9 = **(long **)(*(long *)puVar3 + 0xb8);
      if ((uVar8 & 1) == 0) {
        if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        System_Collections_Generic_Dictionary_object__object___Add_474df7c
                  (lVar9,uVar7,uVar6,*(undefined8 *)puVar1);
      }
      else {
        if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        System_Collections_Generic_Dictionary_object__object___set_Item_474df68
                  (lVar9,uVar7,uVar6,*(undefined8 *)puVar2);
      }
    }
    System_Collections_Generic_List_Enumerator_Parameter___Dispose_4869f00
              (&uStack_60,*(undefined8 *)PTR_DAT_060757c8);
  }
  return;
}

