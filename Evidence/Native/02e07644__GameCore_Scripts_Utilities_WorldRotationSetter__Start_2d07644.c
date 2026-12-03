/* IL2CPP: _GameCore.Scripts.Utilities.WorldRotationSetter$$Start
void _GameCore_Scripts_Utilities_WorldRotationSetter__Start (_GameCore_Scripts_Utilities_WorldRotationSetter_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: _GameCore.Scripts.Utilities.WorldRotationSetter$$Start
   void _GameCore_Scripts_Utilities_WorldRotationSetter__Start
   (_GameCore_Scripts_Utilities_WorldRotationSetter_o* __this, const MethodInfo* method); */

void _GameCore_Scripts_Utilities_WorldRotationSetter__Start_2d07644(long param_1)

{
  undefined *puVar1;
  long lVar2;
  undefined8 uVar3;
  ulong uVar4;
  long lVar5;
  
  if (*(char *)(param_1 + 0x2d) == '\0') {
    return;
  }
  if ((bRam000000000646fafb & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646fafb = 1;
  }
  UnityEngine_Quaternion__Internal_FromEulerRad_585cb84
            (*(float *)(param_1 + 0x20) * _UNK_012b5bf8,0);
  lVar2 = UnityEngine_Component__get_transform_58657bc(param_1,0);
  puVar1 = PTR_DAT_0606d8f8;
  if (lVar2 != 0) {
    uVar3 = UnityEngine_Transform__get_parent_5873b00(lVar2,0);
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c(*(long *)puVar1);
    }
    uVar4 = UnityEngine_Object__op_Equality_58695f4(uVar3,0,0);
    lVar2 = UnityEngine_Component__get_transform_58657bc(param_1,0);
    if ((uVar4 & 1) == 0) {
      lVar5 = UnityEngine_Component__get_transform_58657bc(param_1,0);
      if ((lVar5 != 0) && (lVar5 = UnityEngine_Transform__get_parent_5873b00(lVar5,0), lVar5 != 0))
      {
        UnityEngine_Transform__get_rotation_5873df8(lVar5,0);
        UnityEngine_Quaternion__Inverse_585c79c(0);
        if (lVar2 != 0) {
          if (pcRam0000000006480e30 == (code *)0x0) {
            pcRam0000000006480e30 = (code *)FUN_028c257c(&UNK_0129ac7b,0);
          }
          (*pcRam0000000006480e30)(lVar2,&stack0xffffffffffffffd0);
          return;
        }
      }
    }
    else if (lVar2 != 0) {
      if (pcRam0000000006480e20 == (code *)0x0) {
        pcRam0000000006480e20 = (code *)FUN_028c257c(&UNK_012b1acd,0);
      }
      (*pcRam0000000006480e20)(lVar2,&stack0xffffffffffffffd0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

