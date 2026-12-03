/* IL2CPP: _GameCore.Modules.LiveEvents.CollectAndWin.Scripts.CollectAndWin$$GetTimerText
System_String_o* _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin__GetTimerText (_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin_o* __this, bool shortenText, System_Object_array* args, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.CollectAndWin.Scripts.CollectAndWin$$GetTimerText
   System_String_o* _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin__GetTimerText
   (_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin_o* __this, bool shortenText,
   System_Object_array* args, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin__GetTimerText_2b0854c
               (long *param_1,uint param_2)

{
  undefined *puVar1;
  int iVar2;
  ulong uVar3;
  long lVar4;
  undefined8 uVar5;
  float fVar6;
  double dVar7;
  double dVar8;
  undefined4 uStack_3c;
  double dStack_38;
  
  if ((bRam000000000646e972 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607dbd0);
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_0607dd78);
    FUN_028c25b8(PTR_DAT_06072560);
    bRam000000000646e972 = 1;
  }
  uStack_3c = 0;
  uVar3 = (**(code **)(*param_1 + 0x368))(param_1,*(undefined8 *)(*param_1 + 0x370));
  if (((uVar3 & 1) != 0) ||
     (iVar2 = (**(code **)(*param_1 + 0x198))(param_1,*(undefined8 *)(*param_1 + 0x1a0)), iVar2 == 1
     )) {
    lVar4 = _GameCore_Modules_LiveEvents_Scripts_ConfiguredEvent_object__object__object___get_Config_45c30dc
                      (param_1,*(undefined8 *)PTR_DAT_0607dbd0);
    puVar1 = PTR_DAT_0607dd78;
    if (lVar4 != 0) {
      uStack_3c = *(undefined4 *)(lVar4 + 0x3c);
      uVar5 = System_Int32__ToString_4eb01e8(&uStack_3c,0);
      if (*(long *)puVar1 != 0) {
        System_String__Replace_4d39a40(*(long *)puVar1,*(undefined8 *)PTR_DAT_06072560,uVar5,0);
        return;
      }
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  fVar6 = (float)(**(code **)(*param_1 + 0x2c8))(param_1,*(undefined8 *)(*param_1 + 0x2d0));
  if (cRam000000000646d650 == '\0') {
    FUN_028c25b8(PTR_DAT_0606f378);
    cRam000000000646d650 = '\x01';
  }
  if (*(int *)(*(long *)PTR_DAT_0606f378 + 0xe0) == 0) {
    FUN_028c272c();
  }
  dVar8 = (double)fVar6;
  dVar7 = (double)FUN_05c86cb0(dVar8,&dStack_38);
  if (0.0 <= fVar6) {
    if (dVar7 != 0.5) {
      dStack_38 = (double)(long)(dVar8 + 0.5);
      goto LAB_02c086f4;
    }
    dVar7 = 1.0;
  }
  else {
    if (dVar7 != -0.5) {
      dStack_38 = (double)(long)(dVar8 + -0.5);
      goto LAB_02c086f4;
    }
    dVar7 = -1.0;
  }
  if (((long)dStack_38 & 1U) != 0) {
    dStack_38 = dStack_38 + dVar7;
  }
LAB_02c086f4:
  iVar2 = -0x80000000;
  if (dStack_38 != INFINITY) {
    iVar2 = (int)dStack_38;
  }
  if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
    FUN_028c272c();
  }
  _GameCore_Scripts_Utilities_Extensions_Extensions__GetTimerText_2d0e884(iVar2,param_2 & 1,0);
  return;
}

