/* IL2CPP: _GameCore.Modules.LiveEvents.CoinRush.Scripts.CoinRush$$GetTimerText
System_String_o* _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__GetTimerText (_GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush_o* __this, bool shortenText, System_Object_array* args, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02e0dcac) */
/* IL2CPP: _GameCore.Modules.LiveEvents.CoinRush.Scripts.CoinRush$$GetTimerText
   System_String_o* _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__GetTimerText
   (_GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush_o* __this, bool shortenText,
   System_Object_array* args, const MethodInfo* method); */

undefined8
_GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__GetTimerText_2b15034
          (long *param_1,uint param_2,undefined8 param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  ulong uVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  float fVar8;
  double dVar9;
  double dVar10;
  undefined4 uStack_3c;
  double dStack_38;
  
  if ((bRam000000000646e9fc & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607e060);
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_0607e068);
    bRam000000000646e9fc = 1;
  }
  iVar3 = (**(code **)(*param_1 + 0x198))(param_1,*(undefined8 *)(*param_1 + 0x1a0));
  if ((iVar3 == 2) &&
     (uVar4 = _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__get_IsInLastChanceState_2b121b8
                        (param_1), (uVar4 & 1) != 0)) {
    if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
      FUN_028c272c();
    }
    return *(undefined8 *)PTR_DAT_0607e068;
  }
  if ((bRam00000000064763bc & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8,param_2 & 1,param_3,*(undefined8 *)PTR_DAT_0607e060);
    FUN_028c25b8(PTR_DAT_06099838);
    FUN_028c25b8(PTR_DAT_06072560);
    bRam00000000064763bc = 1;
  }
  puVar1 = PTR_DAT_060711c8;
  uStack_3c = 0;
  if (param_1 == (long *)0x0) {
LAB_046c50cc:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  uVar4 = (**(code **)(*param_1 + 0x368))(param_1,*(undefined8 *)(*param_1 + 0x370));
  if (((uVar4 & 1) != 0) ||
     (iVar3 = (**(code **)(*param_1 + 0x198))(param_1,*(undefined8 *)(*param_1 + 0x1a0)), iVar3 == 1
     )) {
    puVar2 = PTR_DAT_06099838;
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
    lVar5 = _GameCore_Scripts_Utilities_Extensions_Extensions__Localize_2d0dca8
                      (*(undefined8 *)puVar2,*(undefined8 *)puVar2,0);
    if ((param_1[4] != 0) && (lVar7 = *(long *)(param_1[4] + 0x40), lVar7 != 0)) {
      uStack_3c = *(undefined4 *)(lVar7 + 0x3c);
      uVar6 = System_Int32__ToString_4eb01e8(&uStack_3c,0);
      if (lVar5 != 0) {
        uVar6 = System_String__Replace_4d39a40(lVar5,*(undefined8 *)PTR_DAT_06072560,uVar6,0);
        return uVar6;
      }
    }
    goto LAB_046c50cc;
  }
  fVar8 = (float)(**(code **)(*param_1 + 0x2c8))(param_1,*(undefined8 *)(*param_1 + 0x2d0));
  if (cRam000000000646d650 == '\0') {
    FUN_028c25b8(PTR_DAT_0606f378);
    cRam000000000646d650 = '\x01';
  }
  if (*(int *)(*(long *)PTR_DAT_0606f378 + 0xe0) == 0) {
    FUN_028c272c();
  }
  dVar10 = (double)fVar8;
  dVar9 = (double)FUN_05c86cb0(dVar10,&dStack_38);
  if (0.0 <= fVar8) {
    if (dVar9 != 0.5) {
      dStack_38 = (double)(long)(dVar10 + 0.5);
      goto LAB_046c5080;
    }
    dVar9 = 1.0;
  }
  else {
    if (dVar9 != -0.5) {
      dStack_38 = (double)(long)(dVar10 + -0.5);
      goto LAB_046c5080;
    }
    dVar9 = -1.0;
  }
  if (((long)dStack_38 & 1U) != 0) {
    dStack_38 = dStack_38 + dVar9;
  }
LAB_046c5080:
  iVar3 = -0x80000000;
  if (dStack_38 != INFINITY) {
    iVar3 = (int)dStack_38;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar6 = _GameCore_Scripts_Utilities_Extensions_Extensions__GetTimerText_2d0e884
                    (iVar3,param_2 & 1,0);
  return uVar6;
}

