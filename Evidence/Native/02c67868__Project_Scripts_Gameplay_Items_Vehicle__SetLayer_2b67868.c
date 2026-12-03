/* IL2CPP: _Project.Scripts.Gameplay.Items.Vehicle$$SetLayer
void _Project_Scripts_Gameplay_Items_Vehicle__SetLayer (_Project_Scripts_Gameplay_Items_Vehicle_o* __this, int32_t layer, bool force, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.Items.Vehicle$$SetLayer
   void _Project_Scripts_Gameplay_Items_Vehicle__SetLayer
   (_Project_Scripts_Gameplay_Items_Vehicle_o* __this, int32_t layer, bool force, const MethodInfo*
   method); */

void _Project_Scripts_Gameplay_Items_Vehicle__SetLayer_2b67868
               (long *param_1,int param_2,ulong param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  ulong uVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  long *plVar6;
  long lVar7;
  long lVar8;
  int *piVar9;
  int iVar10;
  
  if ((bRam000000000646ecc4 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607fd98);
    FUN_028c25b8(PTR_DAT_06079b18);
    FUN_028c25b8(PTR_DAT_0607fda0);
    FUN_028c25b8(PTR_DAT_06072260);
    FUN_028c25b8(PTR_DAT_06072268);
    bRam000000000646ecc4 = 1;
  }
  if (((param_3 & 1) == 0) &&
     (uVar3 = _Project_Scripts_Gameplay_Items_Vehicle__get_IsFastGame_2b66aa0(), (uVar3 & 1) != 0))
  {
    return;
  }
  puVar1 = PTR_DAT_06079b18;
  uVar3 = _Project_Scripts_Gameplay_Items_GameUnit__HasState_object__3156ca8
                    (param_1,*(undefined8 *)PTR_DAT_0607fd98);
  if ((((uVar3 & 1) == 0) &&
      (uVar3 = _Project_Scripts_Gameplay_Items_GameUnit__HasState_2b653a4(param_1,1),
      (uVar3 & 1) == 0)) && (param_2 != 0)) {
    if (param_2 == 10) {
      if (param_1 == (long *)0x0) goto LAB_02c67ac4;
      lVar8 = *param_1;
      lVar7 = *(long *)puVar1;
      uVar3 = (ulong)*(ushort *)(lVar8 + 0x12e);
      if (uVar3 != 0) {
        piVar9 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
        do {
          if (*(long *)(piVar9 + -2) == lVar7) {
            puVar4 = (undefined8 *)(lVar8 + (long)(*piVar9 + 10) * 0x10 + 0x138);
            goto LAB_02c67ad8;
          }
          uVar3 = uVar3 - 1;
          piVar9 = piVar9 + 4;
        } while (uVar3 != 0);
      }
      puVar4 = (undefined8 *)FUN_028afe54(param_1,lVar7,10);
LAB_02c67ad8:
      (*(code *)*puVar4)(param_1,puVar4[1]);
      param_2 = 10;
    }
  }
  else {
    if (param_1 == (long *)0x0) goto LAB_02c67ac4;
    lVar8 = *param_1;
    lVar7 = *(long *)puVar1;
    uVar3 = (ulong)*(ushort *)(lVar8 + 0x12e);
    if (uVar3 != 0) {
      piVar9 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
      do {
        if (*(long *)(piVar9 + -2) == lVar7) {
          puVar4 = (undefined8 *)(lVar8 + (long)(*piVar9 + 0xb) * 0x10 + 0x138);
          goto LAB_02c679b4;
        }
        uVar3 = uVar3 - 1;
        piVar9 = piVar9 + 4;
      } while (uVar3 != 0);
    }
    puVar4 = (undefined8 *)FUN_028afe54(param_1,lVar7,0xb);
LAB_02c679b4:
    (*(code *)*puVar4)(param_1,puVar4[1]);
    param_2 = 0;
  }
  if ((param_1[9] != 0) &&
     (lVar7 = UnityEngine_Component__get_gameObject_58657f8(param_1[9],0), lVar7 != 0)) {
    UnityEngine_GameObject__set_layer_5868b34(lVar7,param_2,0);
    uVar3 = _Project_Scripts_Gameplay_Items_GameUnit__get_IsCleared_2b650a4(param_1);
    if ((uVar3 & 1) != 0) {
      return;
    }
    lVar7 = _Project_Scripts_Gameplay_Items_GameUnit__get_States_2b64e00(param_1);
    puVar2 = PTR_DAT_0607fda0;
    puVar1 = PTR_DAT_06072268;
    if (lVar7 != 0) {
      iVar10 = 0;
      do {
        if (*(int *)(lVar7 + 0x18) <= iVar10) {
          return;
        }
        lVar7 = _Project_Scripts_Gameplay_Items_GameUnit__get_States_2b64e00(param_1);
        if (lVar7 == 0) break;
        uVar5 = System_Collections_Generic_List_object___get_Item_35b3520
                          (lVar7,iVar10,*(undefined8 *)puVar1);
        plVar6 = (long *)thunk_FUN_0287a254(uVar5,*(undefined8 *)puVar2);
        if (plVar6 != (long *)0x0) {
          lVar8 = *plVar6;
          lVar7 = *(long *)puVar2;
          uVar3 = (ulong)*(ushort *)(lVar8 + 0x12e);
          if (uVar3 != 0) {
            piVar9 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
            do {
              if (*(long *)(piVar9 + -2) == lVar7) {
                puVar4 = (undefined8 *)(lVar8 + (long)*piVar9 * 0x10 + 0x138);
                goto LAB_02c67aa4;
              }
              uVar3 = uVar3 - 1;
              piVar9 = piVar9 + 4;
            } while (uVar3 != 0);
          }
          puVar4 = (undefined8 *)FUN_028afe54(plVar6,lVar7,0);
LAB_02c67aa4:
          (*(code *)*puVar4)(plVar6,param_2,puVar4[1]);
        }
        iVar10 = iVar10 + 1;
        lVar7 = _Project_Scripts_Gameplay_Items_GameUnit__get_States_2b64e00(param_1);
      } while (lVar7 != 0);
    }
  }
LAB_02c67ac4:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

