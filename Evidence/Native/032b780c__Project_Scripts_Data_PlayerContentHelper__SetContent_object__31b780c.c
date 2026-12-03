/* IL2CPP: _Project.Scripts.Data.PlayerContentHelper$$SetContent<object>
System_String_o* _Project_Scripts_Data_PlayerContentHelper__SetContent_object_ (System_String_o* currentContentJson, Il2CppObject* value, const MethodInfo_31B780C* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Data.PlayerContentHelper$$SetContent<object>
   System_String_o* _Project_Scripts_Data_PlayerContentHelper__SetContent_object_ (System_String_o*
   currentContentJson, Il2CppObject* value, const MethodInfo_31B780C* method); */

void _Project_Scripts_Data_PlayerContentHelper__SetContent_object__31b780c
               (undefined8 param_1,undefined8 param_2,long param_3)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  ulong uVar5;
  long lVar6;
  long *plVar7;
  long lVar8;
  undefined8 *puVar9;
  undefined8 uVar10;
  long lVar11;
  long lVar12;
  undefined8 uVar13;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  
  if (*(long *)(param_3 + 0x38) == 0) {
    FUN_028c25b8(PTR_DAT_06096bd0);
    FUN_028c25b8(PTR_DAT_06096c08);
    FUN_028c25b8(PTR_DAT_06096c10);
    FUN_028c25b8(PTR_DAT_06096c18);
    FUN_028c25b8(PTR_DAT_06096c20);
    FUN_028c25b8(PTR_DAT_06096bd8);
    FUN_028c25b8(PTR_DAT_0606d9f8);
    FUN_028c25b8(PTR_DAT_06096be0);
    FUN_028c25b8(PTR_DAT_0606da00);
    FUN_028c25b8(PTR_DAT_0606da08);
    FUN_028c25b8(PTR_DAT_06096be8);
    FUN_028c25b8(PTR_DAT_06073f28);
    FUN_028c25b8(PTR_DAT_06096bf0);
    FUN_028c25b8(PTR_DAT_06070ee8);
    FUN_028c25b8(PTR_DAT_06096bf8);
    FUN_028c25b8(PTR_DAT_0606def8);
    FUN_028c25b8(PTR_DAT_0606da28);
    FUN_028c25b8(PTR_DAT_0606dee0);
    FUN_028c25b8(PTR_DAT_0606ded8);
    FUN_028c25b8(PTR_DAT_0606ecf8);
    if (*(long *)(param_3 + 0x38) == 0) {
      FUN_028afdac(param_3);
    }
  }
  uStack_60 = 0;
  uStack_98 = 0;
  uStack_90 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  uStack_88 = 0;
  uVar5 = System_String__IsNullOrEmpty_4d38190(param_1,0);
  puVar3 = PTR_DAT_06070ee8;
  if ((uVar5 & 1) == 0) {
    if (*(int *)(*(long *)PTR_DAT_06070ee8 + 0xe0) == 0) {
      FUN_028c272c();
    }
    lVar6 = Newtonsoft_Json_JsonConvert__DeserializeObject_object__3165898
                      (param_1,*(undefined8 *)PTR_DAT_06096bf0);
    if (lVar6 != 0) goto LAB_032b79b4;
  }
  lVar6 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06096c20);
  System_Collections_Generic_Dictionary_object__object____ctor_474d1a4
            (lVar6,*(undefined8 *)PTR_DAT_06096c10);
LAB_032b79b4:
  uVar13 = **(undefined8 **)(param_3 + 0x38);
  if (*(int *)(*(long *)PTR_DAT_0606ecf8 + 0xe0) == 0) {
    FUN_028c272c();
  }
  plVar7 = (long *)System_Type__GetTypeFromHandle_4ec1964(uVar13,0);
  if (plVar7 != (long *)0x0) {
    uVar13 = (**(code **)(*plVar7 + 0x1b8))(plVar7,*(undefined8 *)(*plVar7 + 0x1c0));
    lVar8 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0606ded8);
    System_Collections_Generic_List_object____ctor_35b2fbc(lVar8,*(undefined8 *)PTR_DAT_0606dee0);
    if (lVar6 != 0) {
      System_Collections_Generic_Dictionary_object__object___GetEnumerator_474e3ac
                (&uStack_c0,lVar6,*(undefined8 *)PTR_DAT_06096bd0);
      puVar4 = PTR_DAT_06096be0;
      puVar2 = PTR_DAT_0606def8;
      uStack_78 = uStack_b8;
      uStack_80 = uStack_c0;
      uStack_68 = uStack_a8;
      uStack_70 = uStack_b0;
      uStack_60 = uStack_a0;
      while (uVar5 = System_Collections_Generic_Dictionary_Enumerator_object__object___MoveNext_48af390
                               (&uStack_80,*(undefined8 *)puVar4), uVar10 = uStack_70,
            (uVar5 & 1) != 0) {
        uVar5 = System_String__Equals_4d37928(uStack_70,uVar13,5,0);
        if ((uVar5 & 1) != 0) {
          if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
          lVar11 = *(long *)(lVar8 + 0x10);
          lVar12 = *(long *)puVar2;
          *(int *)(lVar8 + 0x1c) = *(int *)(lVar8 + 0x1c) + 1;
          if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
          uVar1 = *(uint *)(lVar8 + 0x18);
          if (uVar1 < *(uint *)(lVar11 + 0x18)) {
            *(uint *)(lVar8 + 0x18) = uVar1 + 1;
            puVar9 = (undefined8 *)(lVar11 + (long)(int)uVar1 * 8 + 0x20);
            *puVar9 = uVar10;
            thunk_FUN_028d9024(puVar9,uVar10);
          }
          else {
            System_Collections_Generic_List_object___AddWithResize_35b37f0
                      (lVar8,uVar10,
                       *(undefined8 *)(*(long *)(*(long *)(lVar12 + 0x20) + 0xc0) + 0x70));
          }
        }
      }
      System_Collections_Generic_Dictionary_Enumerator_object__object___Dispose_48af4b0
                (&uStack_80,*(undefined8 *)PTR_DAT_06096bd8);
      if (lVar8 != 0) {
        System_Collections_Generic_List_object___GetEnumerator_35b4388
                  (&uStack_98,lVar8,*(undefined8 *)PTR_DAT_0606da28);
        puVar4 = PTR_DAT_06096c08;
        puVar2 = PTR_DAT_0606da00;
        while (uVar5 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                                 (&uStack_98,*(undefined8 *)puVar2), (uVar5 & 1) != 0) {
          System_Collections_Generic_Dictionary_object__object___Remove_474f478
                    (lVar6,uStack_88,*(undefined8 *)puVar4);
        }
        System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
                  (&uStack_98,*(undefined8 *)PTR_DAT_0606d9f8);
        if (*(int *)(*(long *)PTR_DAT_06073f28 + 0xe0) == 0) {
          FUN_028c272c();
        }
        uVar10 = Newtonsoft_Json_Linq_JToken__FromObject_4fa1f98(param_2,0);
        System_Collections_Generic_Dictionary_object__object___set_Item_474df68
                  (lVar6,uVar13,uVar10,*(undefined8 *)PTR_DAT_06096c18);
        if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
          FUN_028c272c();
        }
        Newtonsoft_Json_JsonConvert__SerializeObject_4f3c098(lVar6,0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

