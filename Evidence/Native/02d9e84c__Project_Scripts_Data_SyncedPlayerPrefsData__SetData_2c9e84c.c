/* IL2CPP: _Project.Scripts.Data.SyncedPlayerPrefsData$$SetData
void _Project_Scripts_Data_SyncedPlayerPrefsData__SetData (_Project_Scripts_Data_SyncedPlayerPrefsData_o* __this, System_String_o* key, Il2CppObject* value, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Data.SyncedPlayerPrefsData$$SetData
   void _Project_Scripts_Data_SyncedPlayerPrefsData__SetData
   (_Project_Scripts_Data_SyncedPlayerPrefsData_o* __this, System_String_o* key, Il2CppObject*
   value, const MethodInfo* method); */

void _Project_Scripts_Data_SyncedPlayerPrefsData__SetData_2c9e84c
               (long param_1,undefined8 param_2,long *param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  long *plVar3;
  undefined8 uVar4;
  uint *puVar5;
  undefined4 *puVar6;
  byte *pbVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  uint uVar10;
  long lVar11;
  ulong uVar12;
  int *piVar13;
  
  if ((bRam000000000646f7e3 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606dd80);
    FUN_028c25b8(PTR_DAT_0606d9b0);
    FUN_028c25b8(PTR_DAT_06075828);
    FUN_028c25b8(PTR_DAT_06087890);
    FUN_028c25b8(PTR_DAT_06085fb8);
    FUN_028c25b8(PTR_DAT_0606e950);
    FUN_028c25b8(PTR_DAT_0606e960);
    FUN_028c25b8(PTR_DAT_0606e340);
    FUN_028c25b8(PTR_DAT_0606e348);
    FUN_028c25b8(PTR_DAT_06087898);
    FUN_028c25b8(PTR_DAT_060878a0);
    FUN_028c25b8(PTR_DAT_060878a8);
    bRam000000000646f7e3 = 1;
  }
  if (param_3 != (long *)0x0) {
    lVar11 = *param_3;
    if (lVar11 == *(long *)PTR_DAT_0606e348) {
      if (*(long *)(param_1 + 0x10) == 0) goto LAB_02d9eb44;
      System_Collections_Generic_Dictionary_object__object___set_Item_474df68
                (*(long *)(param_1 + 0x10),param_2,param_3,*(undefined8 *)PTR_DAT_06085fb8);
      goto LAB_02d9eb2c;
    }
    if (lVar11 == *(long *)PTR_DAT_0606e950) {
      puVar5 = (uint *)thunk_FUN_0287a4a4(param_3);
      lVar11 = *(long *)(param_1 + 0x18);
      if (lVar11 == 0) goto LAB_02d9eb44;
      uVar10 = *puVar5;
    }
    else {
      if (lVar11 == *(long *)PTR_DAT_0606e960) {
        puVar6 = (undefined4 *)thunk_FUN_0287a4a4(param_3);
        if (*(long *)(param_1 + 0x20) != 0) {
          System_Collections_Generic_Dictionary_object__float___set_Item_475c1c4
                    (*puVar6,*(long *)(param_1 + 0x20),param_2,*(undefined8 *)PTR_DAT_06087890);
          goto LAB_02d9eb2c;
        }
        goto LAB_02d9eb44;
      }
      if (lVar11 != *(long *)PTR_DAT_0606dd80) goto LAB_02d9e960;
      pbVar7 = (byte *)thunk_FUN_0287a4a4(param_3);
      lVar11 = *(long *)(param_1 + 0x18);
      if (lVar11 == 0) goto LAB_02d9eb44;
      uVar10 = (uint)*pbVar7;
    }
    System_Collections_Generic_Dictionary_object__int___set_Item_4743938
              (lVar11,param_2,uVar10,*(undefined8 *)PTR_DAT_06075828);
LAB_02d9eb2c:
    puVar1 = PTR_DAT_06070ee8;
    if ((bRam000000000646f7e7 & 1) == 0) {
      FUN_028c25b8(PTR_DAT_06070ee8);
      FUN_028c25b8(PTR_DAT_06071070);
      FUN_028c25b8(PTR_DAT_06087888);
      bRam000000000646f7e7 = 1;
    }
    puVar2 = PTR_DAT_06071070;
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
    puVar1 = PTR_DAT_06087888;
    uVar4 = Newtonsoft_Json_JsonConvert__SerializeObject_4f3c098(param_1,0);
    if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
      FUN_028c272c(*(long *)puVar2);
    }
    uVar9 = *(undefined8 *)puVar1;
    if (pcRam0000000006480490 == (code *)0x0) {
      pcRam0000000006480490 = (code *)FUN_028c257c(&UNK_012883cb,uVar4,0);
    }
    uVar12 = (*pcRam0000000006480490)(uVar9,uVar4);
    if ((uVar12 & 1) != 0) {
      return;
    }
    thunk_FUN_0284d920(PTR_DAT_060dff38);
    uVar4 = thunk_FUN_0287a350();
    uVar9 = thunk_FUN_0284d920(PTR_DAT_060dff40);
    UnityEngine_PlayerPrefsException___ctor_586262c(uVar4,uVar9);
    uVar9 = thunk_FUN_0284d920(PTR_DAT_060dff58);
                    /* WARNING: Subroutine does not return */
    FUN_028c271c(uVar4,uVar9);
  }
LAB_02d9e960:
  lVar11 = FUN_028c269c(*(undefined8 *)PTR_DAT_0606e340,5);
  if (lVar11 != 0) {
    if (*(int *)(lVar11 + 0x18) != 0) {
      *(undefined8 *)(lVar11 + 0x20) = *(undefined8 *)PTR_DAT_060878a8;
      thunk_FUN_028d9024();
      if (param_3 == (long *)0x0) {
        uVar4 = 0;
      }
      else {
        plVar3 = (long *)System_Object__GetType_4ef697c(param_3,0);
        if (plVar3 == (long *)0x0) goto LAB_02d9eb44;
        uVar4 = (**(code **)(*plVar3 + 0x1b8))(plVar3,*(undefined8 *)(*plVar3 + 0x1c0));
      }
      if (1 < *(uint *)(lVar11 + 0x18)) {
        *(undefined8 *)(lVar11 + 0x28) = uVar4;
        thunk_FUN_028d9024((undefined8 *)(lVar11 + 0x28));
        if (2 < *(uint *)(lVar11 + 0x18)) {
          *(undefined8 *)(lVar11 + 0x30) = *(undefined8 *)PTR_DAT_06087898;
          thunk_FUN_028d9024((undefined8 *)(lVar11 + 0x30));
          if (3 < *(uint *)(lVar11 + 0x18)) {
            *(undefined8 *)(lVar11 + 0x38) = param_2;
            thunk_FUN_028d9024((undefined8 *)(lVar11 + 0x38),param_2);
            if (4 < *(uint *)(lVar11 + 0x18)) {
              *(undefined8 *)(lVar11 + 0x40) = *(undefined8 *)PTR_DAT_060878a0;
              thunk_FUN_028d9024();
              uVar4 = System_String__Concat_4d382b8(lVar11,0);
              if (*(int *)(*(long *)PTR_DAT_0606d9b0 + 0xe0) == 0) {
                FUN_028c272c(*(long *)PTR_DAT_0606d9b0);
              }
              puVar1 = PTR_DAT_0606d9b0;
              uVar9 = 0;
              if ((bRam000000000647f2a4 & 1) == 0) {
                FUN_028c25b8(PTR_DAT_0606d9b0,0);
                FUN_028c25b8(PTR_DAT_06070f30);
                bRam000000000647f2a4 = 1;
                uVar9 = extraout_x1;
              }
              if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
                FUN_028c272c();
                uVar9 = extraout_x1_00;
              }
              if (cRam000000000646d647 == '\0') {
                FUN_028c25b8(PTR_DAT_0606d9b0,uVar9);
                cRam000000000646d647 = '\x01';
              }
              lVar11 = *(long *)puVar1;
              if (*(int *)(lVar11 + 0xe0) == 0) {
                FUN_028c272c();
                lVar11 = *(long *)puVar1;
              }
              plVar3 = *(long **)(*(long *)(lVar11 + 0xb8) + 8);
              if (plVar3 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_028c284c();
              }
              lVar11 = *plVar3;
              uVar12 = (ulong)*(ushort *)(lVar11 + 0x12e);
              if (uVar12 != 0) {
                piVar13 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar13 + -2) == *(long *)PTR_DAT_06070f30) {
                    puVar8 = (undefined8 *)(lVar11 + (long)(*piVar13 + 5) * 0x10 + 0x138);
                    goto LAB_05935790;
                  }
                  uVar12 = uVar12 - 1;
                  piVar13 = piVar13 + 4;
                } while (uVar12 != 0);
              }
              puVar8 = (undefined8 *)FUN_028afe54(plVar3,*(long *)PTR_DAT_06070f30,5);
LAB_05935790:
                    /* WARNING: Could not recover jumptable at 0x059357a8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              (*(code *)*puVar8)(plVar3,0,uVar4,puVar8[1]);
              return;
            }
          }
        }
      }
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c2854();
  }
LAB_02d9eb44:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

