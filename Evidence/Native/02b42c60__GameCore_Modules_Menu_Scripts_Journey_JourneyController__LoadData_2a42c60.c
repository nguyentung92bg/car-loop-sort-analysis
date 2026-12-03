/* IL2CPP: _GameCore.Modules.Menu.Scripts.Journey.JourneyController$$LoadData
void _GameCore_Modules_Menu_Scripts_Journey_JourneyController__LoadData (_GameCore_Modules_Menu_Scripts_Journey_JourneyController_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02f6dbcc) */
/* WARNING: Removing unreachable block (ram,0x02f6dbd4) */
/* WARNING: Removing unreachable block (ram,0x02f6dc34) */
/* WARNING: Removing unreachable block (ram,0x02f6dc3c) */
/* WARNING: Removing unreachable block (ram,0x02f6dc48) */
/* WARNING: Removing unreachable block (ram,0x02f6dc50) */
/* WARNING: Removing unreachable block (ram,0x02f6dc68) */
/* WARNING: Removing unreachable block (ram,0x02f6dc70) */
/* WARNING: Removing unreachable block (ram,0x02f6dc98) */
/* WARNING: Removing unreachable block (ram,0x02f6dc7c) */
/* WARNING: Removing unreachable block (ram,0x02f6dc88) */
/* WARNING: Removing unreachable block (ram,0x02f6dca8) */
/* IL2CPP: _GameCore.Modules.Menu.Scripts.Journey.JourneyController$$LoadData
   void _GameCore_Modules_Menu_Scripts_Journey_JourneyController__LoadData
   (_GameCore_Modules_Menu_Scripts_Journey_JourneyController_o* __this, const MethodInfo* method);
    */

void _GameCore_Modules_Menu_Scripts_Journey_JourneyController__LoadData_2a42c60(long param_1)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  ulong uVar7;
  undefined8 uVar8;
  long lVar9;
  undefined8 uVar10;
  undefined8 *puVar11;
  long lVar12;
  int *piVar13;
  long lVar14;
  undefined8 uVar15;
  long *plVar16;
  
  if ((bRam000000000646e337 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607a930);
    FUN_028c25b8(PTR_DAT_060728f8);
    FUN_028c25b8(PTR_DAT_0607a938);
    FUN_028c25b8(PTR_DAT_06070ee8);
    FUN_028c25b8(PTR_DAT_06071070);
    FUN_028c25b8(PTR_DAT_06072900);
    FUN_028c25b8(PTR_DAT_0606e300);
    bRam000000000646e337 = 1;
  }
  uVar7 = _GameCore_Modules_Menu_Scripts_Journey_JourneyController__get_Active_2a40460(param_1);
  puVar6 = PTR_DAT_06071070;
  if (((uVar7 & 1) == 0) || (*(char *)(param_1 + 0x40) != '\0')) {
    return;
  }
  if (*(int *)(*(long *)PTR_DAT_06071070 + 0xe0) == 0) {
    FUN_028c272c();
  }
  puVar4 = PTR_DAT_06072900;
  uVar7 = _GameCore_Scripts_Utilities_LSPlayerPrefs__HasKey_2d02558
                    (*(undefined8 *)PTR_DAT_06072900,0);
  if ((uVar7 & 1) == 0) {
    uVar8 = _GameCore_Modules_Menu_Scripts_Journey_JourneyController__get_Config_2a425cc(param_1);
    lVar9 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0607a930);
    _GameCore_Modules_Menu_Scripts_Journey_Data___ctor_2a421b8(lVar9,uVar8);
  }
  else {
    if (*(int *)(*(long *)puVar6 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar8 = _GameCore_Scripts_Utilities_LSPlayerPrefs__GetString_2d022ac
                      (*(undefined8 *)puVar4,*(undefined8 *)PTR_DAT_0606e300,0);
    uVar8 = _GameCore_Scripts_Utilities_GZipConverter__Decompress_2d01298(uVar8,0);
    puVar6 = PTR_DAT_060728f8;
    if (*(int *)(*(long *)PTR_DAT_060728f8 + 0xe0) == 0) {
      FUN_028c272c(*(long *)PTR_DAT_060728f8);
    }
    if (cRam000000000646e36c == '\0') {
      FUN_028c25b8(PTR_DAT_060728f8);
      cRam000000000646e36c = '\x01';
    }
    lVar9 = *(long *)puVar6;
    if (*(int *)(lVar9 + 0xe0) == 0) {
      FUN_028c272c();
      lVar9 = *(long *)puVar6;
    }
    uVar15 = **(undefined8 **)(lVar9 + 0xb8);
    if (*(int *)(*(long *)PTR_DAT_06070ee8 + 0xe0) == 0) {
      FUN_028c272c(*(long *)PTR_DAT_06070ee8);
    }
    lVar9 = Newtonsoft_Json_JsonConvert__DeserializeObject_object__3165c74
                      (uVar8,uVar15,*(undefined8 *)PTR_DAT_0607a938);
  }
  plVar16 = (long *)(param_1 + 0x38);
  *plVar16 = lVar9;
  thunk_FUN_028d9024(plVar16,lVar9);
  uVar8 = _GameCore_Modules_Menu_Scripts_Journey_JourneyController__get_Config_2a425cc(param_1);
  if ((*plVar16 == 0) || (lVar9 = *(long *)(*plVar16 + 0x18), lVar9 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  uVar15 = _GameCore_Modules_Menu_Scripts_Journey_JourneyController__GetUnlockedMilestoneIDs_2a431e8
                     (uVar8,*(undefined8 *)(lVar9 + 0x28));
  _GameCore_Modules_Menu_Scripts_Journey_JourneyController__CheckAndFixData_2a43430
            (param_1,uVar8,uVar15);
  *(undefined1 *)(param_1 + 0x40) = 1;
  if ((bRam000000000646e33b & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072c18);
    FUN_028c25b8(PTR_DAT_06070ee8);
    FUN_028c25b8(PTR_DAT_06071070);
    FUN_028c25b8(PTR_DAT_06072900);
    bRam000000000646e33b = 1;
  }
  uVar7 = _GameCore_Modules_Menu_Scripts_Journey_JourneyController__get_Active_2a40460(param_1);
  if (((uVar7 & 1) == 0) || (*(char *)(param_1 + 0x40) == '\0')) {
    return;
  }
  uVar15 = *(undefined8 *)(param_1 + 0x38);
  uVar8 = _GameCore_Scripts_Utilities_Serialization_SerializationSettings__IgnoreDefaultAndNullValueHandling_2d076bc
                    (0);
  if (*(int *)(*(long *)PTR_DAT_06070ee8 + 0xe0) == 0) {
    FUN_028c272c(*(long *)PTR_DAT_06070ee8);
  }
  uVar8 = Newtonsoft_Json_JsonConvert__SerializeObject_4f3c2a8(uVar15,uVar8,0);
  uVar8 = _GameCore_Scripts_Utilities_GZipConverter__Compress_2d01734(uVar8,0);
  if (*(int *)(*(long *)PTR_DAT_06071070 + 0xe0) == 0) {
    FUN_028c272c(*(long *)PTR_DAT_06071070);
  }
  _GameCore_Scripts_Utilities_LSPlayerPrefs__SetString_2d025d0
            (*(undefined8 *)PTR_DAT_06072900,uVar8,0);
  if (*(int *)(*(long *)PTR_DAT_06072c18 + 0xe0) == 0) {
    FUN_028c272c();
  }
  puVar4 = PTR_DAT_0608d4e8;
  puVar6 = PTR_DAT_0608d4d0;
  if ((bRam00000000064701b2 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0608d4d0);
    FUN_028c25b8(PTR_DAT_0608d4e8);
    bRam00000000064701b2 = 1;
  }
  ElephantSDK_ElephantLog__Log_2e6d43c(*(undefined8 *)puVar6,*(undefined8 *)puVar4,0);
  lVar9 = ElephantSDK_ElephantStorageManager__GetInstance_2e70654(0);
  if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if ((bRam000000000647094b & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06073130,0);
    FUN_028c25b8(PTR_DAT_06070ee8);
    FUN_028c25b8(PTR_DAT_06091b98);
    FUN_028c25b8(PTR_DAT_06091c28);
    FUN_028c25b8(PTR_DAT_06091c30);
    FUN_028c25b8(PTR_DAT_06091c38);
    bRam000000000647094b = 1;
  }
  puVar6 = PTR_DAT_06090d80;
  lVar14 = *(long *)(lVar9 + 0x10);
  if (lVar14 == 0) {
    uVar8 = *(undefined8 *)PTR_DAT_06091c28;
    uVar15 = *(undefined8 *)PTR_DAT_06091c30;
    if ((bRam00000000064708bd & 1) == 0) {
      FUN_028c25b8(PTR_DAT_0606d9b0);
      FUN_028c25b8(PTR_DAT_06073130);
      FUN_028c25b8(PTR_DAT_06090d80);
      FUN_028c25b8(PTR_DAT_0606e120);
      FUN_028c25b8(PTR_DAT_060751d0);
      FUN_028c25b8(PTR_DAT_06090db8);
      FUN_028c25b8(PTR_DAT_06089e38);
      FUN_028c25b8(PTR_DAT_06089e30);
      FUN_028c25b8(PTR_DAT_0606df20);
      FUN_028c25b8(PTR_DAT_06080c80);
      bRam00000000064708bd = 1;
    }
    puVar5 = PTR_DAT_0606df20;
    puVar4 = PTR_DAT_0606d9b0;
    if (*(char *)(*(long *)(*(long *)puVar6 + 0xb8) + 8) != '\0') {
      uVar10 = System_String__Concat_4d381b0
                         (*(undefined8 *)PTR_DAT_06089e30,uVar8,*(undefined8 *)PTR_DAT_06089e38,
                          uVar15,0);
      if (*(int *)(*(long *)puVar4 + 0xe0) == 0) {
        FUN_028c272c(*(long *)puVar4);
      }
      UnityEngine_Debug__LogError_58356a8(uVar10,0);
    }
    ElephantSDK_ElephantLog__AddBreadcrumb_2e77280(*(undefined8 *)puVar5,uVar8,uVar15);
    return;
  }
  if (*(int *)(*(long *)PTR_DAT_06070ee8 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar8 = Newtonsoft_Json_JsonConvert__SerializeObject_4f3c098(lVar14,0);
  if (*(long *)(lVar9 + 0x18) != 0) {
    uVar7 = System_String__op_Equality_4d37bc0
                      (*(undefined8 *)(*(long *)(lVar9 + 0x18) + 0x18),uVar8,0);
    puVar6 = PTR_DAT_06090d80;
    if ((uVar7 & 1) != 0) {
      uVar8 = *(undefined8 *)PTR_DAT_06091c28;
      uVar15 = *(undefined8 *)PTR_DAT_06091c38;
      if ((bRam00000000064708bc & 1) == 0) {
        FUN_028c25b8(PTR_DAT_0606d9b0);
        FUN_028c25b8(PTR_DAT_06090d80);
        FUN_028c25b8(PTR_DAT_06089e38);
        FUN_028c25b8(PTR_DAT_06089e30);
        FUN_028c25b8(PTR_DAT_0606df30);
        bRam00000000064708bc = 1;
      }
      puVar5 = PTR_DAT_0606df30;
      puVar4 = PTR_DAT_0606d9b0;
      if (*(char *)(*(long *)(*(long *)puVar6 + 0xb8) + 8) != '\0') {
        uVar10 = System_String__Concat_4d381b0
                           (*(undefined8 *)PTR_DAT_06089e30,uVar8,*(undefined8 *)PTR_DAT_06089e38,
                            uVar15,0);
        if (*(int *)(*(long *)puVar4 + 0xe0) == 0) {
          FUN_028c272c(*(long *)puVar4);
        }
        UnityEngine_Debug__Log_5835098(uVar10,0);
      }
      uVar10 = *(undefined8 *)puVar5;
      if ((bRam00000000064708be & 1) == 0) {
        FUN_028c25b8(PTR_DAT_06073130);
        FUN_028c25b8(PTR_DAT_060751d0);
        FUN_028c25b8(PTR_DAT_0606e340);
        FUN_028c25b8(PTR_DAT_06085d90);
        bRam00000000064708be = 1;
      }
      uVar7 = ElephantSDK_ElephantLog__get_IsCrashlyticsReady_2e76fb4();
      if ((uVar7 & 1) != 0) {
        lVar9 = FUN_028c269c(*(undefined8 *)PTR_DAT_0606e340,5);
        if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        if (*(int *)(lVar9 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c2854();
        }
        *(undefined8 *)(lVar9 + 0x20) = uVar10;
        thunk_FUN_028d9024((undefined8 *)(lVar9 + 0x20),uVar10);
        puVar6 = PTR_DAT_06085d90;
        if (*(uint *)(lVar9 + 0x18) < 2) {
                    /* WARNING: Subroutine does not return */
          FUN_028c2854();
        }
        *(undefined8 *)(lVar9 + 0x28) = *(undefined8 *)PTR_DAT_06085d90;
        thunk_FUN_028d9024();
        if (*(uint *)(lVar9 + 0x18) < 3) {
                    /* WARNING: Subroutine does not return */
          FUN_028c2854();
        }
        *(undefined8 *)(lVar9 + 0x30) = uVar8;
        thunk_FUN_028d9024((undefined8 *)(lVar9 + 0x30),uVar8);
        if (*(uint *)(lVar9 + 0x18) < 4) {
                    /* WARNING: Subroutine does not return */
          FUN_028c2854();
        }
        *(undefined8 *)(lVar9 + 0x38) = *(undefined8 *)puVar6;
        thunk_FUN_028d9024();
        if (*(uint *)(lVar9 + 0x18) < 5) {
                    /* WARNING: Subroutine does not return */
          FUN_028c2854();
        }
        *(undefined8 *)(lVar9 + 0x40) = uVar15;
        thunk_FUN_028d9024((undefined8 *)(lVar9 + 0x40),uVar15);
        uVar8 = System_String__Concat_4d382b8(lVar9,0);
        puVar6 = PTR_DAT_06073130;
        lVar9 = *(long *)PTR_DAT_06073130;
        if (*(int *)(lVar9 + 0xe0) == 0) {
          FUN_028c272c();
          lVar9 = *(long *)puVar6;
        }
        if ((**(long **)(lVar9 + 0xb8) != 0) &&
           (plVar16 = *(long **)(**(long **)(lVar9 + 0xb8) + 0x178), plVar16 != (long *)0x0)) {
          lVar9 = *plVar16;
          uVar7 = (ulong)*(ushort *)(lVar9 + 0x12e);
          if (uVar7 != 0) {
            piVar13 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
            do {
              if (*(long *)(piVar13 + -2) == *(long *)PTR_DAT_060751d0) {
                puVar11 = (undefined8 *)(lVar9 + (long)(*piVar13 + 10) * 0x10 + 0x138);
                goto LAB_02f77428;
              }
              uVar7 = uVar7 - 1;
              piVar13 = piVar13 + 4;
            } while (uVar7 != 0);
          }
          puVar11 = (undefined8 *)FUN_028afe54(plVar16,*(long *)PTR_DAT_060751d0,10);
LAB_02f77428:
          (*(code *)*puVar11)(plVar16,uVar8,puVar11[1]);
        }
      }
      return;
    }
    lVar14 = *(long *)(lVar9 + 0x18);
    if (lVar14 != 0) {
      *(undefined8 *)(lVar14 + 0x18) = uVar8;
      *(int *)(lVar14 + 0x10) = *(int *)(lVar14 + 0x10) + 1;
      thunk_FUN_028d9024((undefined8 *)(lVar14 + 0x18),uVar8);
      ElephantSDK_ElephantStorageManager__SaveLocalStorage_2e80a44(lVar9);
      puVar6 = PTR_DAT_06073130;
      lVar14 = *(long *)PTR_DAT_06073130;
      if (*(int *)(lVar14 + 0xe0) == 0) {
        FUN_028c272c();
        lVar14 = *(long *)puVar6;
      }
      if (((**(long **)(lVar14 + 0xb8) != 0) &&
          (lVar14 = *(long *)(**(long **)(lVar14 + 0xb8) + 0x118), lVar14 != 0)) &&
         (lVar14 = *(long *)(lVar14 + 0xa0), lVar14 != 0)) {
        if (*(char *)(lVar14 + 0x67) == '\0') {
          return;
        }
        lVar14 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06091b98);
        System_Object___ctor_4ef61b4(lVar14,0);
        lVar12 = *(long *)(lVar9 + 0x18);
        if ((lVar12 != 0) && (lVar14 != 0)) {
          *(undefined4 *)(lVar14 + 0x10) = *(undefined4 *)(lVar12 + 0x10);
          *(undefined8 *)(lVar14 + 0x18) = *(undefined8 *)(lVar12 + 0x18);
          thunk_FUN_028d9024();
          if ((bRam000000000647094c & 1) == 0) {
            FUN_028c25b8(PTR_DAT_06073130);
            bRam000000000647094c = 1;
          }
          puVar6 = PTR_DAT_06073130;
          if (*(char *)(lVar9 + 0x39) == '\0') {
            lVar12 = *(long *)PTR_DAT_06073130;
            if (*(int *)(lVar12 + 0xe0) == 0) {
              FUN_028c272c();
              lVar12 = *(long *)puVar6;
            }
            lVar12 = **(long **)(lVar12 + 0xb8);
            lVar9 = ElephantSDK_ElephantStorageManager__StorageUploadCoroutine_2e80bac(lVar9,lVar14)
            ;
            if (lVar12 != 0) {
              if (lVar9 == 0) {
                thunk_FUN_0284d920(PTR_DAT_0608d558,0,0);
                uVar15 = thunk_FUN_0287a350();
                uVar8 = thunk_FUN_0284d920(PTR_DAT_060e01d8);
                System_NullReferenceException___ctor_4eb53a4(uVar15,uVar8,0);
              }
              else {
                if (pcRam0000000006480778 == (code *)0x0) {
                  pcRam0000000006480778 = (code *)FUN_028c257c(&UNK_01290177);
                }
                uVar7 = (*pcRam0000000006480778)(lVar12);
                if ((uVar7 & 1) != 0) {
                  if (pcRam0000000006480788 == (code *)0x0) {
                    pcRam0000000006480788 = (code *)FUN_028c257c(&UNK_0129c555);
                  }
                    /* WARNING: Could not recover jumptable at 0x05969d18. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                  (*pcRam0000000006480788)(lVar12,lVar9);
                  return;
                }
                thunk_FUN_0284d920(PTR_DAT_060737f0);
                uVar15 = thunk_FUN_0287a350();
                uVar8 = thunk_FUN_0284d920(PTR_DAT_060e01c8);
                System_ArgumentException___ctor_4e29fdc(uVar15,uVar8,0);
              }
              uVar8 = thunk_FUN_0284d920(PTR_DAT_060e01e0);
                    /* WARNING: Subroutine does not return */
              FUN_028c271c(uVar15,uVar8);
            }
LAB_02f80ba8:
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
          plVar16 = (long *)(lVar9 + 0x40);
          if (*plVar16 != 0) {
            if (lVar14 == 0) goto LAB_02f80ba8;
            if (*(int *)(lVar14 + 0x10) <= *(int *)(*plVar16 + 0x10)) {
              return;
            }
          }
          *plVar16 = lVar14;
          if (iRam0000000006698fc8 != 0) {
            puVar1 = (ulong *)(((ulong)plVar16 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
            do {
              cVar2 = '\x01';
              bVar3 = (bool)ExclusiveMonitorPass(puVar1,0x10);
              if (bVar3) {
                *puVar1 = *puVar1 | 1L << ((ulong)plVar16 >> 0xc & 0x3f);
                cVar2 = ExclusiveMonitorsStatus();
              }
            } while (cVar2 != '\0');
          }
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

