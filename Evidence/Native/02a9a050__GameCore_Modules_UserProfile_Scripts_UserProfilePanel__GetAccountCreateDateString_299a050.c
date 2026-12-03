/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.UserProfilePanel$$GetAccountCreateDateString
System_String_o* _GameCore_Modules_UserProfile_Scripts_UserProfilePanel__GetAccountCreateDateString (_GameCore_Modules_UserProfile_Scripts_UserProfilePanel_o* __this, _GameCore_Scripts_Data_PlayerContentData_o* player, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.UserProfilePanel$$GetAccountCreateDateString
   System_String_o*
   _GameCore_Modules_UserProfile_Scripts_UserProfilePanel__GetAccountCreateDateString
   (_GameCore_Modules_UserProfile_Scripts_UserProfilePanel_o* __this,
   _GameCore_Scripts_Data_PlayerContentData_o* player, const MethodInfo* method); */

void _GameCore_Modules_UserProfile_Scripts_UserProfilePanel__GetAccountCreateDateString_299a050
               (undefined8 param_1,long param_2)

{
  undefined *puVar1;
  ulong uVar2;
  long *plVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined1 auStack_38 [16];
  undefined8 uStack_28;
  
  if ((bRam000000000646dd79 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060751e0);
    FUN_028c25b8(PTR_DAT_06072e90);
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_0606e950);
    FUN_028c25b8(PTR_DAT_0606da70);
    FUN_028c25b8(PTR_DAT_060727b8);
    bRam000000000646dd79 = 1;
  }
  puVar1 = PTR_DAT_06072e90;
  auStack_38._8_8_ = 0;
  uStack_28 = 0;
  auStack_38._0_8_ = 0;
  uStack_3c = 0;
  uVar2 = _GameCore_Modules_UserProfile_Scripts_UserProfilePanel__get_IsCurrentUser_2998c20(param_1)
  ;
  if ((uVar2 & 1) == 0) {
    if (param_2 != 0) goto LAB_02a9a0f8;
LAB_02a9a13c:
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uStack_28 = System_DateTime__get_UtcNow_4e937d0(0);
  }
  else {
    param_2 = _Project_Scripts_Data_LocalData__get_PlayerContentData_2c9f890(0);
    if (param_2 == 0) goto LAB_02a9a2cc;
LAB_02a9a0f8:
    lVar6 = *(long *)(param_2 + 0x20);
    if (lVar6 < 1) goto LAB_02a9a13c;
    if (*(int *)(*(long *)PTR_DAT_060751e0 + 0xe0) == 0) {
      FUN_028c272c();
    }
    auStack_38 = System_DateTimeOffset__FromUnixTimeSeconds_4e975ec(lVar6,0);
    uStack_28 = System_DateTimeOffset__get_UtcDateTime_4e969f0(auStack_38,0);
  }
  plVar3 = (long *)FUN_028c269c(*(undefined8 *)PTR_DAT_0606da70,3);
  lVar6 = *(long *)puVar1;
  if (*(int *)(lVar6 + 0xe0) == 0) {
    FUN_028c272c(lVar6);
  }
  uStack_3c = System_DateTime__get_Month_4e93658(&uStack_28,0);
  lVar6 = System_Int32__ToString_4eb01e8(&uStack_3c,0);
  if (lVar6 == 0) {
LAB_02a9a2cc:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  lVar6 = System_String__PadLeft_4d39334(lVar6,2,0x30,0);
  if (plVar3 == (long *)0x0) goto LAB_02a9a2cc;
  if (lVar6 != 0) {
    lVar4 = thunk_FUN_0287a254(lVar6,*(undefined8 *)(*plVar3 + 0x40));
    if (lVar4 == 0) goto LAB_02a9a2d0;
  }
  puVar1 = PTR_DAT_060727b8;
  if ((int)plVar3[3] != 0) {
    plVar3[4] = lVar6;
    thunk_FUN_028d9024(plVar3 + 4,lVar6);
    lVar6 = *(long *)puVar1;
    if (lVar6 == 0) {
      lVar6 = 0;
    }
    else {
      lVar6 = thunk_FUN_0287a254(lVar6,*(undefined8 *)(*plVar3 + 0x40));
      if (lVar6 == 0) goto LAB_02a9a2d0;
      lVar6 = *(long *)puVar1;
    }
    puVar1 = PTR_DAT_0606e950;
    if (1 < *(uint *)(plVar3 + 3)) {
      plVar3[5] = lVar6;
      thunk_FUN_028d9024();
      uStack_40 = System_DateTime__get_Year_4e9393c(&uStack_28,0);
      lVar6 = thunk_FUN_02879f80(*(undefined8 *)puVar1,&uStack_40);
      if (lVar6 != 0) {
        lVar4 = thunk_FUN_0287a254(lVar6,*(undefined8 *)(*plVar3 + 0x40));
        if (lVar4 == 0) {
LAB_02a9a2d0:
          uVar5 = thunk_FUN_02887bb8();
                    /* WARNING: Subroutine does not return */
          FUN_028c271c(uVar5,0);
        }
      }
      puVar1 = PTR_DAT_060711c8;
      if (2 < *(uint *)(plVar3 + 3)) {
        plVar3[6] = lVar6;
        thunk_FUN_028d9024(plVar3 + 6,lVar6);
        if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
          FUN_028c272c();
        }
        _GameCore_Scripts_Utilities_Extensions_Extensions__ConcatenateString_2d0e7b8(plVar3,0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c2854();
}

