/* IL2CPP: _GameCore.Scripts.Utilities.ElephantAdjustFirebaseUserPropertyHelper$$SetFirebaseUserPropertySafely
void _GameCore_Scripts_Utilities_ElephantAdjustFirebaseUserPropertyHelper__SetFirebaseUserPropertySafely (_GameCore_Scripts_Utilities_ElephantAdjustFirebaseUserPropertyHelper_o* __this, System_String_o* rawName, System_String_o* rawValue, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02fcbc70) */
/* WARNING: Removing unreachable block (ram,0x02fcbcac) */
/* WARNING: Removing unreachable block (ram,0x02fcbcd0) */
/* IL2CPP:
   _GameCore.Scripts.Utilities.ElephantAdjustFirebaseUserPropertyHelper$$SetFirebaseUserPropertySafely
   void 
   _GameCore_Scripts_Utilities_ElephantAdjustFirebaseUserPropertyHelper__SetFirebaseUserPropertySafely
   (_GameCore_Scripts_Utilities_ElephantAdjustFirebaseUserPropertyHelper_o* __this, System_String_o*
   rawName, System_String_o* rawValue, const MethodInfo* method); */

void _GameCore_Scripts_Utilities_ElephantAdjustFirebaseUserPropertyHelper__SetFirebaseUserPropertySafely_2cffccc
               (undefined8 param_1,long param_2,long param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  undefined8 *puVar7;
  long lVar8;
  int *piVar9;
  long *plVar10;
  undefined8 uVar11;
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  
  if ((bRam000000000646fab3 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06073138);
    FUN_028c25b8(PTR_DAT_06073c68);
    FUN_028c25b8(PTR_DAT_06073c70);
    FUN_028c25b8(PTR_DAT_0606e348);
    FUN_028c25b8(PTR_DAT_060896a8);
    FUN_028c25b8(PTR_DAT_0606e900);
    FUN_028c25b8(PTR_DAT_060896b0);
    FUN_028c25b8(PTR_DAT_060896b8);
    param_1 = FUN_028c25b8(PTR_DAT_060896c0);
    bRam000000000646fab3 = 1;
  }
  uVar3 = _GameCore_Scripts_Utilities_ElephantAdjustFirebaseUserPropertyHelper__SanitizeFirebaseUserPropertyName_2cfff78
                    (param_1,param_2);
  lVar4 = _GameCore_Scripts_Utilities_ElephantAdjustFirebaseUserPropertyHelper__SanitizeFirebaseUserPropertyValue_2d00280
                    (uVar3,param_3);
  uVar5 = System_String__IsNullOrEmpty_4d38190(uVar3,0);
  puVar1 = PTR_DAT_06073138;
  if ((uVar5 & 1) != 0) {
    lVar4 = *(long *)PTR_DAT_0606e900;
    if (param_2 != 0) {
      lVar4 = param_2;
    }
    uVar3 = System_String__Concat_4d2ec84(*(undefined8 *)PTR_DAT_060896b0,lVar4,0);
    puVar1 = PTR_DAT_0606d9b0;
    if ((bRam000000000646fb8d & 1) == 0) {
      FUN_028c25b8(PTR_DAT_0606d9b0,0,0);
      bRam000000000646fb8d = 1;
    }
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
    puVar1 = PTR_DAT_0606d9b0;
    if ((bRam000000000647f2a5 & 1) == 0) {
      FUN_028c25b8(PTR_DAT_0606d9b0,0,0);
      FUN_028c25b8(PTR_DAT_06070f30);
      bRam000000000647f2a5 = 1;
    }
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
    if (cRam000000000646d647 == '\0') {
      FUN_028c25b8(PTR_DAT_0606d9b0);
      cRam000000000646d647 = '\x01';
    }
    lVar4 = *(long *)puVar1;
    if (*(int *)(lVar4 + 0xe0) == 0) {
      FUN_028c272c();
      lVar4 = *(long *)puVar1;
    }
    plVar10 = *(long **)(*(long *)(lVar4 + 0xb8) + 8);
    if (plVar10 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    lVar4 = *plVar10;
    uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
    if (uVar5 != 0) {
      piVar9 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
      do {
        if (*(long *)(piVar9 + -2) == *(long *)PTR_DAT_06070f30) {
          puVar7 = (undefined8 *)(lVar4 + (long)(*piVar9 + 6) * 0x10 + 0x138);
          goto LAB_059358a0;
        }
        uVar5 = uVar5 - 1;
        piVar9 = piVar9 + 4;
      } while (uVar5 != 0);
    }
    puVar7 = (undefined8 *)FUN_028afe54(plVar10,*(long *)PTR_DAT_06070f30,6);
LAB_059358a0:
                    /* WARNING: Could not recover jumptable at 0x059358c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)*puVar7)(plVar10,0,uVar3,0,puVar7[1]);
    return;
  }
  if (lVar4 == 0) {
    return;
  }
  if (*(int *)(*(long *)PTR_DAT_06073138 + 0xe0) == 0) {
    FUN_028c272c();
  }
  Firebase_Analytics_FirebaseAnalytics__SetUserProperty_2ecc494(uVar3,lVar4,0);
  plVar10 = (long *)FUN_028c269c(*(undefined8 *)PTR_DAT_06073c68,2);
  puVar2 = PTR_DAT_06073c70;
  uVar3 = *(undefined8 *)PTR_DAT_060896c0;
  if (param_2 == 0) {
    param_2 = **(long **)(*(long *)PTR_DAT_0606e348 + 0xb8);
  }
  uVar11 = *(undefined8 *)PTR_DAT_060896a8;
  lVar4 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06073c70);
  Firebase_Analytics_Parameter___ctor_2ecd908(lVar4,uVar3,param_2,0);
  if (plVar10 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if ((lVar4 != 0) &&
     (lVar6 = thunk_FUN_0287a254(lVar4,*(undefined8 *)(*plVar10 + 0x40)), lVar6 == 0)) {
LAB_02dfff68:
    uVar3 = thunk_FUN_02887bb8();
                    /* WARNING: Subroutine does not return */
    FUN_028c271c(uVar3,0);
  }
  if ((int)plVar10[3] != 0) {
    plVar10[4] = lVar4;
    thunk_FUN_028d9024(plVar10 + 4,lVar4);
    uVar3 = *(undefined8 *)PTR_DAT_060896b8;
    if (param_3 == 0) {
      param_3 = **(long **)(*(long *)PTR_DAT_0606e348 + 0xb8);
    }
    lVar4 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
    Firebase_Analytics_Parameter___ctor_2ecd908(lVar4,uVar3,param_3,0);
    if ((lVar4 != 0) &&
       (lVar6 = thunk_FUN_0287a254(lVar4,*(undefined8 *)(*plVar10 + 0x40)), lVar6 == 0))
    goto LAB_02dfff68;
    if (1 < *(uint *)(plVar10 + 3)) {
      plVar10[5] = lVar4;
      thunk_FUN_028d9024(plVar10 + 5,lVar4);
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c();
      }
      puVar1 = PTR_DAT_06073138;
      if ((bRam0000000006470d07 & 1) == 0) {
        FUN_028c25b8(PTR_DAT_06073138,plVar10,0);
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
      lVar6 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
      Firebase_VariantList___ctor_2ee1518(lVar6,0);
      if (plVar10 != (long *)0x0) {
        lVar8 = *plVar10;
        uVar5 = (ulong)*(ushort *)(lVar8 + 0x12e);
        if (uVar5 != 0) {
          piVar9 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
          do {
            if (*(long *)(piVar9 + -2) == *(long *)PTR_DAT_06094738) {
              puVar7 = (undefined8 *)(lVar8 + (long)*piVar9 * 0x10 + 0x138);
              goto LAB_02fcbae0;
            }
            uVar5 = uVar5 - 1;
            piVar9 = piVar9 + 4;
          } while (uVar5 != 0);
        }
        puVar7 = (undefined8 *)FUN_028afe54(plVar10,*(long *)PTR_DAT_06094738,0);
LAB_02fcbae0:
        plVar10 = (long *)(*(code *)*puVar7)(plVar10,puVar7[1]);
        puVar2 = PTR_DAT_06094740;
        puVar1 = PTR_DAT_0606e130;
        if (plVar10 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        do {
          lVar8 = *plVar10;
          uVar5 = (ulong)*(ushort *)(lVar8 + 0x12e);
          if (uVar5 != 0) {
            piVar9 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
            do {
              if (*(long *)(piVar9 + -2) == *(long *)puVar1) {
                puVar7 = (undefined8 *)(lVar8 + (long)*piVar9 * 0x10 + 0x138);
                goto LAB_02fcbb50;
              }
              uVar5 = uVar5 - 1;
              piVar9 = piVar9 + 4;
            } while (uVar5 != 0);
          }
          puVar7 = (undefined8 *)FUN_028afe54(plVar10,*(long *)puVar1,0);
LAB_02fcbb50:
          uVar5 = (*(code *)*puVar7)(plVar10,puVar7[1]);
          if ((uVar5 & 1) == 0) {
            if (plVar10 == (long *)0x0) break;
            lVar8 = *plVar10;
            uVar5 = (ulong)*(ushort *)(lVar8 + 0x12e);
            if (uVar5 == 0) goto LAB_02fcbc3c;
            piVar9 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
            goto LAB_02fcbc24;
          }
          lVar8 = *plVar10;
          uVar5 = (ulong)*(ushort *)(lVar8 + 0x12e);
          if (uVar5 != 0) {
            piVar9 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
            do {
              if (*(long *)(piVar9 + -2) == *(long *)puVar2) {
                puVar7 = (undefined8 *)(lVar8 + (long)*piVar9 * 0x10 + 0x138);
                goto LAB_02fcbbac;
              }
              uVar5 = uVar5 - 1;
              piVar9 = piVar9 + 4;
            } while (uVar5 != 0);
          }
          puVar7 = (undefined8 *)FUN_028afe54(plVar10,*(long *)puVar2,0);
LAB_02fcbbac:
          lVar8 = (*(code *)*puVar7)(plVar10,puVar7[1]);
          if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
          if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
          Firebase_StringList__Add_2ed6068(lVar4,*(undefined8 *)(lVar8 + 0x10),0);
          uVar3 = Firebase_Variant__FromObject_2ee2070(*(undefined8 *)(lVar8 + 0x18),0);
          if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_028c284c(uVar3,uVar3);
          }
          Firebase_VariantList__Add_2ee1640(lVar6,uVar3,0);
        } while( true );
      }
      goto LAB_02fcbc74;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c2854();
  while( true ) {
    uVar5 = uVar5 - 1;
    piVar9 = piVar9 + 4;
    if (uVar5 == 0) break;
LAB_02fcbc24:
    if (*(long *)(piVar9 + -2) == *(long *)PTR_DAT_0606da20) {
      puVar7 = (undefined8 *)(lVar8 + (long)*piVar9 * 0x10 + 0x138);
      goto LAB_02fcbc58;
    }
  }
LAB_02fcbc3c:
  puVar7 = (undefined8 *)FUN_028afe54(plVar10,*(long *)PTR_DAT_0606da20,0);
LAB_02fcbc58:
  (*(code *)*puVar7)(plVar10,puVar7[1]);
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
  auVar13 = Firebase_VariantList__getCPtr_2ee0ea8(lVar6,0);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  Firebase_Analytics_FirebaseAnalyticsInternalPINVOKE__LogEvent__SWIG_5_2ecfe38
            (uVar11,auVar12._0_8_,auVar12._8_8_,auVar13._0_8_,auVar13._8_8_);
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar5 = Firebase_AppUtilPINVOKE_SWIGPendingException__get_Pending_2ed2d54(0);
  if ((uVar5 & 1) == 0) {
    return;
  }
  thunk_FUN_0284d920(PTR_DAT_06094708);
  FUN_024fb668();
  uVar3 = Firebase_AppUtilPINVOKE_SWIGPendingException__Retrieve_2ed2ddc(0);
  uVar11 = thunk_FUN_0284d920(PTR_DAT_06094748);
                    /* WARNING: Subroutine does not return */
  FUN_028c271c(uVar3,uVar11);
}

