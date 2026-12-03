/* IL2CPP: _Project.Scripts.Data.AvatarsData$$SetAvatar
void _Project_Scripts_Data_AvatarsData__SetAvatar (_Project_Scripts_Data_AvatarsData_o* __this, System_String_o* avatarId, bool saveToLocal, bool saveToCloud, bool logChange, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Data.AvatarsData$$SetAvatar
   void _Project_Scripts_Data_AvatarsData__SetAvatar (_Project_Scripts_Data_AvatarsData_o* __this,
   System_String_o* avatarId, bool saveToLocal, bool saveToCloud, bool logChange, const MethodInfo*
   method); */

void _Project_Scripts_Data_AvatarsData__SetAvatar_2c979bc
               (long param_1,undefined8 param_2,uint param_3,uint param_4,uint param_5)

{
  undefined *puVar1;
  undefined8 *puVar2;
  long lVar3;
  undefined8 uVar4;
  ulong uVar5;
  undefined8 uVar6;
  undefined1 auStack_48 [8];
  
  puVar1 = PTR_DAT_06070fe0;
  if ((bRam000000000646f794 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_06070fe0);
    FUN_028c25b8(PTR_DAT_060713c8);
    FUN_028c25b8(PTR_DAT_06087460);
    bRam000000000646f794 = 1;
  }
  puVar2 = (undefined8 *)(param_1 + 0x10);
  uVar6 = *puVar2;
  *puVar2 = param_2;
  thunk_FUN_028d9024(puVar2,param_2);
  lVar3 = *(long *)puVar1;
  if (*(int *)(lVar3 + 0xe0) == 0) {
    FUN_028c272c();
    lVar3 = *(long *)puVar1;
  }
  lVar3 = *(long *)(*(long *)(lVar3 + 0xb8) + 0x110);
  if (lVar3 != 0) {
    uVar4 = _Project_Scripts_Data_AvatarsData__get_Avatar_2c97694(param_1);
    (**(code **)(lVar3 + 0x18))(*(undefined8 *)(lVar3 + 0x40),uVar4,*(undefined8 *)(lVar3 + 0x28));
  }
  auStack_48[0] = _Project_Scripts_Data_AvatarsData__Save_2c977dc(param_1,param_3 & 1,param_4 & 1);
  Cysharp_Threading_Tasks_UniTaskVoid__Forget_55a1578(auStack_48,0);
  if ((((param_5 & 1) != 0) &&
      (uVar5 = System_String__IsNullOrEmpty_4d38190(param_2,0), (uVar5 & 1) == 0)) &&
     (uVar5 = System_String__op_Inequality_4d37bc4(param_2,uVar6,0), puVar1 = PTR_DAT_060713c8,
     (uVar5 & 1) != 0)) {
    uVar4 = **(undefined8 **)(*(long *)PTR_DAT_060713c8 + 0xb8);
    if (*(int *)(*(long *)PTR_DAT_0606d8f8 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar5 = UnityEngine_Object__op_Inequality_58688bc(uVar4,0,0);
    if ((uVar5 & 1) != 0) {
      lVar3 = **(long **)(*(long *)puVar1 + 0xb8);
      uVar5 = System_String__IsNullOrEmpty_4d38190(uVar6,0);
      if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      uVar4 = *(undefined8 *)PTR_DAT_06087460;
      if ((uVar5 & 1) == 0) {
        uVar4 = uVar6;
      }
      _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogProfileAvatarChanged_2948b0c
                (lVar3,uVar4,param_2,0);
    }
  }
  return;
}

