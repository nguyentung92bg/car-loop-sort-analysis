/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.TeamCoop$$GetTimerText
System_String_o* _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__GetTimerText (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop_o* __this, bool shortenText, System_Object_array* args, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02e0dcac) */
/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.TeamCoop$$GetTimerText
   System_String_o* _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__GetTimerText
   (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop_o* __this, bool shortenText,
   System_Object_array* args, const MethodInfo* method); */

undefined8
_GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__GetTimerText_2a54efc
          (long *param_1,uint param_2,undefined8 param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  undefined8 uVar4;
  ulong uVar5;
  undefined8 *puVar6;
  long lVar7;
  int *piVar8;
  long *plVar9;
  float fVar10;
  double dVar11;
  double dVar12;
  double dStack_38;
  
  puVar2 = PTR_DAT_0607aed0;
  puVar1 = PTR_DAT_0606d8f8;
  if ((bRam000000000646e3d1 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607af80);
    FUN_028c25b8(PTR_DAT_0607aed0);
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_06074a58);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_06074e60);
    bRam000000000646e3d1 = 1;
  }
  uVar4 = _GameCore_Modules_LiveEvents_Scripts_ConfiguredEvent_object__object__object___get_Config_45c30dc
                    (param_1,*(undefined8 *)puVar2);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c(*(long *)puVar1);
  }
  uVar5 = UnityEngine_Object__op_Implicit_586c418(uVar4,0);
  if ((uVar5 & 1) != 0) {
    if ((bRam000000000646e3ae & 1) == 0) {
      FUN_028c25b8(PTR_DAT_06074a48);
      bRam000000000646e3ae = 1;
    }
    plVar9 = (long *)param_1[4];
    if (plVar9 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    lVar7 = *plVar9;
    uVar5 = (ulong)*(ushort *)(lVar7 + 0x12e);
    if (uVar5 != 0) {
      piVar8 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
      do {
        if (*(long *)(piVar8 + -2) == *(long *)PTR_DAT_06074a58) {
          puVar6 = (undefined8 *)(lVar7 + (long)(*piVar8 + 2) * 0x10 + 0x138);
          goto LAB_02b55038;
        }
        uVar5 = uVar5 - 1;
        piVar8 = piVar8 + 4;
      } while (uVar5 != 0);
    }
    puVar6 = (undefined8 *)FUN_028afe54(plVar9,*(long *)PTR_DAT_06074a58,2);
LAB_02b55038:
    uVar5 = (*(code *)*puVar6)(plVar9,puVar6[1]);
    if (((uVar5 & 1) != 0) &&
       (uVar5 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__get_AnyRewardCanBeClaimed_2a54e0c
                          (param_1), (uVar5 & 1) == 0)) {
      if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
        FUN_028c272c();
      }
      return *(undefined8 *)PTR_DAT_06074e60;
    }
  }
  if ((bRam00000000064763bc & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8,param_2 & 1,param_3,*(undefined8 *)PTR_DAT_0607af80);
    FUN_028c25b8(PTR_DAT_06099838);
    FUN_028c25b8(PTR_DAT_06072560);
    bRam00000000064763bc = 1;
  }
  puVar1 = PTR_DAT_060711c8;
  if (param_1 == (long *)0x0) {
LAB_046c50cc:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  uVar5 = (**(code **)(*param_1 + 0x368))(param_1,*(undefined8 *)(*param_1 + 0x370));
  if (((uVar5 & 1) != 0) ||
     (iVar3 = (**(code **)(*param_1 + 0x198))(param_1,*(undefined8 *)(*param_1 + 0x1a0)), iVar3 == 1
     )) {
    puVar2 = PTR_DAT_06099838;
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
    lVar7 = _GameCore_Scripts_Utilities_Extensions_Extensions__Localize_2d0dca8
                      (*(undefined8 *)puVar2,*(undefined8 *)puVar2,0);
    if (((param_1[4] != 0) && (*(long *)(param_1[4] + 0x40) != 0)) &&
       (uVar4 = System_Int32__ToString_4eb01e8(&stack0xffffffffffffffc4,0), lVar7 != 0)) {
      uVar4 = System_String__Replace_4d39a40(lVar7,*(undefined8 *)PTR_DAT_06072560,uVar4,0);
      return uVar4;
    }
    goto LAB_046c50cc;
  }
  fVar10 = (float)(**(code **)(*param_1 + 0x2c8))(param_1,*(undefined8 *)(*param_1 + 0x2d0));
  if (cRam000000000646d650 == '\0') {
    FUN_028c25b8(PTR_DAT_0606f378);
    cRam000000000646d650 = '\x01';
  }
  if (*(int *)(*(long *)PTR_DAT_0606f378 + 0xe0) == 0) {
    FUN_028c272c();
  }
  dVar12 = (double)fVar10;
  dVar11 = (double)FUN_05c86cb0(dVar12,&dStack_38);
  if (0.0 <= fVar10) {
    if (dVar11 != 0.5) {
      dStack_38 = (double)(long)(dVar12 + 0.5);
      goto LAB_046c5080;
    }
    dVar11 = 1.0;
  }
  else {
    if (dVar11 != -0.5) {
      dStack_38 = (double)(long)(dVar12 + -0.5);
      goto LAB_046c5080;
    }
    dVar11 = -1.0;
  }
  if (((long)dStack_38 & 1U) != 0) {
    dStack_38 = dStack_38 + dVar11;
  }
LAB_046c5080:
  iVar3 = -0x80000000;
  if (dStack_38 != INFINITY) {
    iVar3 = (int)dStack_38;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar4 = _GameCore_Scripts_Utilities_Extensions_Extensions__GetTimerText_2d0e884
                    (iVar3,param_2 & 1,0);
  return uVar4;
}

