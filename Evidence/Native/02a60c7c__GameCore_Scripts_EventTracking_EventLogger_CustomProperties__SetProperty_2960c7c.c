/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.CustomProperties$$SetProperty
void _GameCore_Scripts_EventTracking_EventLogger_CustomProperties__SetProperty (System_String_o* key, Il2CppObject* value, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.CustomProperties$$SetProperty
   void _GameCore_Scripts_EventTracking_EventLogger_CustomProperties__SetProperty (System_String_o*
   key, Il2CppObject* value, const MethodInfo* method); */

void _GameCore_Scripts_EventTracking_EventLogger_CustomProperties__SetProperty_2960c7c
               (undefined8 param_1,long param_2)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  long lVar8;
  undefined8 *puVar9;
  long lVar10;
  ulong uVar11;
  long lVar12;
  undefined8 uVar13;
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
  
  if ((bRam000000000646db50 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606e128);
    FUN_028c25b8(PTR_DAT_06075790);
    FUN_028c25b8(PTR_DAT_0606e8f8);
    bRam000000000646db50 = 1;
  }
  if (param_2 == 0) {
    return;
  }
  lVar10 = _GameCore_Scripts_EventTracking_EventLogger_CustomProperties__get_Properties_29605cc();
  if (lVar10 != 0) {
    uVar11 = System_Collections_Generic_Dictionary_object__object___ContainsKey_474e170
                       (lVar10,param_1,*(undefined8 *)PTR_DAT_06075790);
    lVar10 = _GameCore_Scripts_EventTracking_EventLogger_CustomProperties__get_Properties_29605cc();
    if (lVar10 != 0) {
      if ((uVar11 & 1) == 0) {
        System_Collections_Generic_Dictionary_object__object___Add_474df7c
                  (lVar10,param_1,param_2,*(undefined8 *)PTR_DAT_0606e128);
      }
      else {
        System_Collections_Generic_Dictionary_object__object___set_Item_474df68
                  (lVar10,param_1,param_2,*(undefined8 *)PTR_DAT_0606e8f8);
      }
      puVar3 = PTR_DAT_06075370;
      puVar2 = PTR_DAT_06075368;
      if ((bRam000000000646db4e & 1) == 0) {
        FUN_028c25b8(PTR_DAT_0606e308);
        FUN_028c25b8(PTR_DAT_0606e310);
        FUN_028c25b8(PTR_DAT_0606e318);
        FUN_028c25b8(PTR_DAT_0606e320);
        FUN_028c25b8(PTR_DAT_06075238);
        FUN_028c25b8(PTR_DAT_06070ee8);
        FUN_028c25b8(PTR_DAT_0606e328);
        FUN_028c25b8(PTR_DAT_0606e330);
        FUN_028c25b8(PTR_DAT_06075398);
        FUN_028c25b8(PTR_DAT_06075370);
        FUN_028c25b8(PTR_DAT_06075368);
        FUN_028c25b8(PTR_DAT_060757b8);
        bRam000000000646db4e = 1;
      }
      uStack_60 = 0;
      uStack_78 = 0;
      uStack_80 = 0;
      uStack_68 = 0;
      uStack_70 = 0;
      lVar10 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
      System_Collections_Generic_List_Parameter____ctor_35b5a94(lVar10,*(undefined8 *)puVar3);
      lVar8 = _GameCore_Scripts_EventTracking_EventLogger_CustomProperties__get_Properties_29605cc()
      ;
      puVar7 = PTR_DAT_060757b8;
      puVar6 = PTR_DAT_06075398;
      puVar5 = PTR_DAT_06075238;
      puVar4 = PTR_DAT_06070ee8;
      puVar3 = PTR_DAT_0606e318;
      puVar2 = PTR_DAT_0606e310;
      if (lVar8 != 0) {
        System_Collections_Generic_Dictionary_object__object___GetEnumerator_474e3ac
                  (&uStack_a8,lVar8,*(undefined8 *)PTR_DAT_0606e308);
        uStack_78 = uStack_a0;
        uStack_80 = uStack_a8;
        uStack_68 = uStack_90;
        uStack_70 = uStack_98;
        uStack_60 = uStack_88;
        while( true ) {
          uVar11 = System_Collections_Generic_Dictionary_Enumerator_object__object___MoveNext_48af390
                             (&uStack_80,*(undefined8 *)puVar3);
          uVar13 = uStack_68;
          if ((uVar11 & 1) == 0) {
            System_Collections_Generic_Dictionary_Enumerator_object__object___Dispose_48af4b0
                      (&uStack_80,*(undefined8 *)puVar2);
            lVar8 = *(long *)puVar5;
            if (*(int *)(lVar8 + 0xe0) == 0) {
              FUN_028c272c();
              lVar8 = *(long *)puVar5;
            }
            uVar13 = *(undefined8 *)(*(long *)(lVar8 + 0xb8) + 8);
            if (*(int *)(*(long *)puVar4 + 0xe0) == 0) {
              FUN_028c272c(*(long *)puVar4);
            }
            uVar13 = Newtonsoft_Json_JsonConvert__SerializeObject_4f3c2a8(lVar10,uVar13,0);
            UnityEngine_PlayerPrefs__SetString_5862960(*(undefined8 *)puVar7,uVar13,0);
            return;
          }
          uStack_a8 = uStack_70;
          uStack_a0 = 0;
          thunk_FUN_028d9024(&uStack_a8);
          uStack_a0 = uVar13;
          thunk_FUN_028d9024(&uStack_a0,uVar13);
          if (lVar10 == 0) break;
          lVar8 = *(long *)(lVar10 + 0x10);
          lVar12 = *(long *)puVar6;
          *(int *)(lVar10 + 0x1c) = *(int *)(lVar10 + 0x1c) + 1;
          if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
          uVar1 = *(uint *)(lVar10 + 0x18);
          if (uVar1 < *(uint *)(lVar8 + 0x18)) {
            lVar8 = lVar8 + (long)(int)uVar1 * 0x10;
            *(uint *)(lVar10 + 0x18) = uVar1 + 1;
            puVar9 = (undefined8 *)(lVar8 + 0x20);
            *puVar9 = uStack_a8;
            *(undefined8 *)(lVar8 + 0x28) = uStack_a0;
            thunk_FUN_028d9024(puVar9,0);
          }
          else {
            System_Collections_Generic_List_Parameter___AddWithResize_35b6314
                      (lVar10,uStack_a8,uStack_a0,
                       *(undefined8 *)(*(long *)(*(long *)(lVar12 + 0x20) + 0xc0) + 0x70));
          }
        }
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

