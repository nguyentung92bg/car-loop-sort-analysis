/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$FirebaseLog
void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__FirebaseLog (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, System_String_o* eventName, Firebase_Analytics_Parameter_array* parameters, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02fcbc70) */
/* WARNING: Removing unreachable block (ram,0x02fcbcac) */
/* WARNING: Removing unreachable block (ram,0x02fcbcd0) */
/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$FirebaseLog
   void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__FirebaseLog
   (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, System_String_o* eventName,
   Firebase_Analytics_Parameter_array* parameters, const MethodInfo* method); */

void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__FirebaseLog_292e6f0
               (undefined8 param_1,undefined8 param_2,long *param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  undefined8 *puVar6;
  long *plVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  long lVar10;
  int *piVar11;
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  
  puVar1 = PTR_DAT_06073128;
  if ((bRam000000000646d9ac & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06073138);
    FUN_028c25b8(PTR_DAT_06073128);
    bRam000000000646d9ac = 1;
  }
  if (**(long **)(*(long *)puVar1 + 0xb8) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  uVar3 = _GameCore_Scripts_Controllers_FirebaseController__get_IsFirebaseReadyToUse_2953ad0
                    (**(long **)(*(long *)puVar1 + 0xb8),0);
  if ((uVar3 & 1) == 0) {
    return;
  }
  if (*(int *)(*(long *)PTR_DAT_06073138 + 0xe0) == 0) {
    FUN_028c272c();
  }
  puVar1 = PTR_DAT_06073138;
  if ((bRam0000000006470d07 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06073138,param_3,0);
    bRam0000000006470d07 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  puVar2 = PTR_DAT_06094730;
  puVar1 = PTR_DAT_06094728;
  if ((bRam0000000006470d08 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060946f0);
    FUN_028c25b8(PTR_DAT_0606da20);
    FUN_028c25b8(PTR_DAT_06094738);
    FUN_028c25b8(PTR_DAT_06094740);
    FUN_028c25b8(PTR_DAT_0606e130);
    FUN_028c25b8(PTR_DAT_06094728);
    FUN_028c25b8(PTR_DAT_06094730);
    bRam0000000006470d08 = 1;
  }
  lVar4 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  Firebase_StringList___ctor_2ed5e08(lVar4,0);
  lVar5 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
  Firebase_VariantList___ctor_2ee1518(lVar5,0);
  if (param_3 != (long *)0x0) {
    lVar10 = *param_3;
    uVar3 = (ulong)*(ushort *)(lVar10 + 0x12e);
    if (uVar3 != 0) {
      piVar11 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
      do {
        if (*(long *)(piVar11 + -2) == *(long *)PTR_DAT_06094738) {
          puVar6 = (undefined8 *)(lVar10 + (long)*piVar11 * 0x10 + 0x138);
          goto LAB_02fcbae0;
        }
        uVar3 = uVar3 - 1;
        piVar11 = piVar11 + 4;
      } while (uVar3 != 0);
    }
    puVar6 = (undefined8 *)FUN_028afe54(param_3,*(long *)PTR_DAT_06094738,0);
LAB_02fcbae0:
    plVar7 = (long *)(*(code *)*puVar6)(param_3,puVar6[1]);
    puVar2 = PTR_DAT_06094740;
    puVar1 = PTR_DAT_0606e130;
    if (plVar7 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    do {
      lVar10 = *plVar7;
      uVar3 = (ulong)*(ushort *)(lVar10 + 0x12e);
      if (uVar3 != 0) {
        piVar11 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
        do {
          if (*(long *)(piVar11 + -2) == *(long *)puVar1) {
            puVar6 = (undefined8 *)(lVar10 + (long)*piVar11 * 0x10 + 0x138);
            goto LAB_02fcbb50;
          }
          uVar3 = uVar3 - 1;
          piVar11 = piVar11 + 4;
        } while (uVar3 != 0);
      }
      puVar6 = (undefined8 *)FUN_028afe54(plVar7,*(long *)puVar1,0);
LAB_02fcbb50:
      uVar3 = (*(code *)*puVar6)(plVar7,puVar6[1]);
      if ((uVar3 & 1) == 0) {
        if (plVar7 == (long *)0x0) break;
        lVar10 = *plVar7;
        uVar3 = (ulong)*(ushort *)(lVar10 + 0x12e);
        if (uVar3 == 0) goto LAB_02fcbc3c;
        piVar11 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
        goto LAB_02fcbc24;
      }
      lVar10 = *plVar7;
      uVar3 = (ulong)*(ushort *)(lVar10 + 0x12e);
      if (uVar3 != 0) {
        piVar11 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
        do {
          if (*(long *)(piVar11 + -2) == *(long *)puVar2) {
            puVar6 = (undefined8 *)(lVar10 + (long)*piVar11 * 0x10 + 0x138);
            goto LAB_02fcbbac;
          }
          uVar3 = uVar3 - 1;
          piVar11 = piVar11 + 4;
        } while (uVar3 != 0);
      }
      puVar6 = (undefined8 *)FUN_028afe54(plVar7,*(long *)puVar2,0);
LAB_02fcbbac:
      lVar10 = (*(code *)*puVar6)(plVar7,puVar6[1]);
      if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      Firebase_StringList__Add_2ed6068(lVar4,*(undefined8 *)(lVar10 + 0x10),0);
      uVar8 = Firebase_Variant__FromObject_2ee2070(*(undefined8 *)(lVar10 + 0x18),0);
      if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c(uVar8,uVar8);
      }
      Firebase_VariantList__Add_2ee1640(lVar5,uVar8,0);
    } while( true );
  }
  goto LAB_02fcbc74;
  while( true ) {
    uVar3 = uVar3 - 1;
    piVar11 = piVar11 + 4;
    if (uVar3 == 0) break;
LAB_02fcbc24:
    if (*(long *)(piVar11 + -2) == *(long *)PTR_DAT_0606da20) {
      puVar6 = (undefined8 *)(lVar10 + (long)*piVar11 * 0x10 + 0x138);
      goto LAB_02fcbc58;
    }
  }
LAB_02fcbc3c:
  puVar6 = (undefined8 *)FUN_028afe54(plVar7,*(long *)PTR_DAT_0606da20,0);
LAB_02fcbc58:
  (*(code *)*puVar6)(plVar7,puVar6[1]);
LAB_02fcbc74:
  if (*(int *)(*(long *)PTR_DAT_060946f0 + 0xe0) == 0) {
    FUN_028c272c();
  }
  puVar1 = PTR_DAT_060946f8;
  if ((bRam0000000006470dff & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060946f8);
    FUN_028c25b8(PTR_DAT_06094708);
    bRam0000000006470dff = 1;
  }
  puVar2 = PTR_DAT_06094708;
  auVar12 = Firebase_StringList__getCPtr_2ed53d0(lVar4,0);
  auVar13 = Firebase_VariantList__getCPtr_2ee0ea8(lVar5,0);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  Firebase_Analytics_FirebaseAnalyticsInternalPINVOKE__LogEvent__SWIG_5_2ecfe38
            (param_2,auVar12._0_8_,auVar12._8_8_,auVar13._0_8_,auVar13._8_8_);
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar3 = Firebase_AppUtilPINVOKE_SWIGPendingException__get_Pending_2ed2d54(0);
  if ((uVar3 & 1) == 0) {
    return;
  }
  thunk_FUN_0284d920(PTR_DAT_06094708);
  FUN_024fb668();
  uVar8 = Firebase_AppUtilPINVOKE_SWIGPendingException__Retrieve_2ed2ddc(0);
  uVar9 = thunk_FUN_0284d920(PTR_DAT_06094748);
                    /* WARNING: Subroutine does not return */
  FUN_028c271c(uVar8,uVar9);
}

