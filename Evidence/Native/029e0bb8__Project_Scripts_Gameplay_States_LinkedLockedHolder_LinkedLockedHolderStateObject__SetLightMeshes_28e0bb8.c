/* IL2CPP: _Project.Scripts.Gameplay.States.LinkedLockedHolder.LinkedLockedHolderStateObject$$SetLightMeshes
void _Project_Scripts_Gameplay_States_LinkedLockedHolder_LinkedLockedHolderStateObject__SetLightMeshes (_Project_Scripts_Gameplay_States_LinkedLockedHolder_LinkedLockedHolderStateObject_o* __this, _Project_Scripts_Gameplay_States_LinkedLockedHolder_LinkedLockedHolderStateObject_VisualInfo_o* visualInfo, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _Project.Scripts.Gameplay.States.LinkedLockedHolder.LinkedLockedHolderStateObject$$SetLightMeshes
   void 
   _Project_Scripts_Gameplay_States_LinkedLockedHolder_LinkedLockedHolderStateObject__SetLightMeshes
   (_Project_Scripts_Gameplay_States_LinkedLockedHolder_LinkedLockedHolderStateObject_o* __this,
   _Project_Scripts_Gameplay_States_LinkedLockedHolder_LinkedLockedHolderStateObject_VisualInfo_o*
   visualInfo, const MethodInfo* method); */

void _Project_Scripts_Gameplay_States_LinkedLockedHolder_LinkedLockedHolderStateObject__SetLightMeshes_28e0bb8
               (long param_1,long param_2)

{
  long lVar1;
  undefined *puVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  undefined8 uVar6;
  long lVar7;
  long lStack_58;
  
  if ((bRam000000000646d699 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071e20);
    bRam000000000646d699 = 1;
  }
  puVar2 = PTR_DAT_06071e20;
  lStack_58 = 0;
  if (param_2 != 0) {
    lVar7 = *(long *)(param_2 + 0x28);
    if (lVar7 == 0) {
      return;
    }
    lVar4 = *(long *)(param_2 + 0x20);
    if (lVar4 != 0) {
      uVar6 = *(undefined8 *)(lVar7 + 0x30);
      uVar5 = 0;
      do {
        if ((int)*(uint *)(lVar4 + 0x18) <= (int)(uint)uVar5) {
          return;
        }
        if (*(uint *)(lVar4 + 0x18) <= (uint)uVar5) {
                    /* WARNING: Subroutine does not return */
          FUN_028c2854();
        }
        lVar4 = *(long *)(lVar4 + uVar5 * 8 + 0x20);
        if (lVar4 == 0) break;
        uVar3 = UnityEngine_Component__TryGetComponent_object__3104eac
                          (lVar4,&lStack_58,*(undefined8 *)puVar2);
        lVar4 = lStack_58;
        if ((uVar3 & 1) != 0) {
          uVar3 = _Project_Scripts_Gameplay_States_LinkedLockedHolder_LinkedLockedHolderStateObject__IsRowFullOfColor_28e0cc0
                            (uVar3,uVar6,uVar5 & 0xffffffff,*(undefined4 *)(lVar7 + 0x3c));
          if (lVar4 == 0) break;
          lVar1 = 0x48;
          if ((uVar3 & 1) == 0) {
            lVar1 = 0x50;
          }
          UnityEngine_MeshFilter__set_mesh_5847cf0(lVar4,*(undefined8 *)(param_1 + lVar1),0);
        }
        lVar4 = *(long *)(param_2 + 0x20);
        uVar5 = uVar5 + 1;
      } while (lVar4 != 0);
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

