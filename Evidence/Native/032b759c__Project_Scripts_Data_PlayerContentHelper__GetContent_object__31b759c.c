/* IL2CPP: _Project.Scripts.Data.PlayerContentHelper$$GetContent<object>
Il2CppObject* _Project_Scripts_Data_PlayerContentHelper__GetContent_object_ (ElephantSocial_Model_Player_o* player, const MethodInfo_31B759C* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Data.PlayerContentHelper$$GetContent<object>
   Il2CppObject* _Project_Scripts_Data_PlayerContentHelper__GetContent_object_
   (ElephantSocial_Model_Player_o* player, const MethodInfo_31B759C* method); */

undefined8
_Project_Scripts_Data_PlayerContentHelper__GetContent_object__31b759c(long param_1,long param_2)

{
  undefined *puVar1;
  ulong uVar2;
  long lVar3;
  long *plVar4;
  undefined8 uVar5;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  long lStack_48;
  undefined8 uStack_40;
  
  if (*(long *)(param_2 + 0x38) == 0) {
    FUN_028c25b8(PTR_DAT_06096bd0);
    FUN_028c25b8(PTR_DAT_06096bd8);
    FUN_028c25b8(PTR_DAT_06096be0);
    FUN_028c25b8(PTR_DAT_06096be8);
    FUN_028c25b8(PTR_DAT_06096bf0);
    FUN_028c25b8(PTR_DAT_06070ee8);
    FUN_028c25b8(PTR_DAT_06096bf8);
    FUN_028c25b8(PTR_DAT_06096c00);
    FUN_028c25b8(PTR_DAT_0606ecf8);
    if (*(long *)(param_2 + 0x38) == 0) {
      FUN_028afdac(param_2);
    }
  }
  uStack_40 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  lStack_48 = 0;
  uStack_50 = 0;
  if ((param_1 != 0) &&
     (uVar2 = System_String__IsNullOrEmpty_4d38190(*(undefined8 *)(param_1 + 0x30),0),
     (uVar2 & 1) == 0)) {
    uVar5 = *(undefined8 *)(param_1 + 0x30);
    if (*(int *)(*(long *)PTR_DAT_06070ee8 + 0xe0) == 0) {
      FUN_028c272c();
    }
    lVar3 = Newtonsoft_Json_JsonConvert__DeserializeObject_object__3165898
                      (uVar5,*(undefined8 *)PTR_DAT_06096bf0);
    if (lVar3 != 0) {
      uVar5 = *(undefined8 *)(*(long *)(param_2 + 0x38) + 0x10);
      if (*(int *)(*(long *)PTR_DAT_0606ecf8 + 0xe0) == 0) {
        FUN_028c272c();
      }
      plVar4 = (long *)System_Type__GetTypeFromHandle_4ec1964(uVar5,0);
      if (plVar4 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      uVar5 = (**(code **)(*plVar4 + 0x1b8))(plVar4,*(undefined8 *)(*plVar4 + 0x1c0));
      System_Collections_Generic_Dictionary_object__object___GetEnumerator_474e3ac
                (&uStack_60,lVar3,*(undefined8 *)PTR_DAT_06096bd0);
      puVar1 = PTR_DAT_06096be0;
      while (uVar2 = System_Collections_Generic_Dictionary_Enumerator_object__object___MoveNext_48af390
                               (&uStack_60,*(undefined8 *)puVar1), lVar3 = lStack_48,
            (uVar2 & 1) != 0) {
        uVar2 = System_String__Equals_4d37928(uStack_50,uVar5,5,0);
        if ((uVar2 & 1) != 0) {
          if (lVar3 != 0) {
            uVar5 = Newtonsoft_Json_Linq_JToken__ToObject_object__3164a64
                              (lVar3,*(undefined8 *)(*(long *)(param_2 + 0x38) + 0x18));
            System_Collections_Generic_Dictionary_Enumerator_object__object___Dispose_48af4b0
                      (&uStack_60,*(undefined8 *)PTR_DAT_06096bd8);
            return uVar5;
          }
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
      }
      System_Collections_Generic_Dictionary_Enumerator_object__object___Dispose_48af4b0
                (&uStack_60,*(undefined8 *)PTR_DAT_06096bd8);
    }
  }
  uVar5 = System_Activator__CreateInstance_object__2f32ba4(**(undefined8 **)(param_2 + 0x38));
  return uVar5;
}

