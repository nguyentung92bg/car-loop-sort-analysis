/* IL2CPP: _Project.Scripts.Gameplay.States.ClearableUnits.ClearableUnits$$PlayVFXAnimation
void _Project_Scripts_Gameplay_States_ClearableUnits_ClearableUnits__PlayVFXAnimation (_Project_Scripts_Gameplay_States_ClearableUnits_ClearableUnits_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: _Project.Scripts.Gameplay.States.ClearableUnits.ClearableUnits$$PlayVFXAnimation
   void _Project_Scripts_Gameplay_States_ClearableUnits_ClearableUnits__PlayVFXAnimation
   (_Project_Scripts_Gameplay_States_ClearableUnits_ClearableUnits_o* __this, const MethodInfo*
   method); */

void _Project_Scripts_Gameplay_States_ClearableUnits_ClearableUnits__PlayVFXAnimation_28f2b9c
               (long *param_1)

{
  undefined *puVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  
  if ((bRam000000000646d759 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_06071828);
    FUN_028c25b8(PTR_DAT_06071438);
    bRam000000000646d759 = 1;
  }
  lVar2 = (**(code **)(*param_1 + 0x218))(param_1,*(undefined8 *)(*param_1 + 0x220));
  if (lVar2 != 0) {
    if (*(char *)(lVar2 + 0x28) == '\0') {
      return;
    }
    if ((**(long **)(*(long *)PTR_DAT_06071438 + 0xb8) != 0) &&
       (lVar2 = _GameCore_Scripts_Pooling_PoolFactory__GetObject_object__31df7b8
                          (**(long **)(*(long *)PTR_DAT_06071438 + 0xb8),
                           *(undefined4 *)(lVar2 + 0x2c),0,0,0,0,0,*(undefined8 *)PTR_DAT_06071828),
       lVar2 != 0)) {
      lVar3 = UnityEngine_Component__get_transform_58657bc(lVar2,0);
      if ((param_1[6] != 0) &&
         ((lVar4 = UnityEngine_Component__get_transform_58657bc(param_1[6],0), lVar4 != 0 &&
          (UnityEngine_Transform__get_position_5873c08(lVar4,0), puVar1 = PTR_DAT_0606d8f8,
          lVar3 != 0)))) {
        UnityEngine_Transform__set_position_5873ca8(lVar3,0);
        lVar3 = param_1[4];
        if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
          FUN_028c272c();
        }
        uVar5 = UnityEngine_Object__op_Implicit_586c418(lVar3,0);
        if ((uVar5 & 1) == 0) {
          lVar3 = param_1[6];
        }
        else {
          lVar3 = param_1[4];
        }
        if ((lVar3 != 0) &&
           (lVar3 = UnityEngine_Component__get_transform_58657bc(lVar3,0), lVar3 != 0)) {
          UnityEngine_Transform__get_eulerAngles_5873dc8(lVar3,0);
          lVar2 = UnityEngine_Component__get_transform_58657bc(lVar2,0);
          UnityEngine_Quaternion__Internal_FromEulerRad_585cb84(0,0);
          if (lVar2 != 0) {
            if (pcRam0000000006480e30 == (code *)0x0) {
              pcRam0000000006480e30 = (code *)FUN_028c257c(&UNK_0129ac7b,0);
            }
            (*pcRam0000000006480e30)(lVar2,&stack0xffffffffffffffd0);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

