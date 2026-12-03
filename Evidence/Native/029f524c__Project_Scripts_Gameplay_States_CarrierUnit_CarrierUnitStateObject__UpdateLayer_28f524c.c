/* IL2CPP: _Project.Scripts.Gameplay.States.CarrierUnit.CarrierUnitStateObject$$UpdateLayer
void _Project_Scripts_Gameplay_States_CarrierUnit_CarrierUnitStateObject__UpdateLayer (_Project_Scripts_Gameplay_States_CarrierUnit_CarrierUnitStateObject_o* __this, int32_t layer, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.States.CarrierUnit.CarrierUnitStateObject$$UpdateLayer
   void _Project_Scripts_Gameplay_States_CarrierUnit_CarrierUnitStateObject__UpdateLayer
   (_Project_Scripts_Gameplay_States_CarrierUnit_CarrierUnitStateObject_o* __this, int32_t layer,
   const MethodInfo* method); */

void _Project_Scripts_Gameplay_States_CarrierUnit_CarrierUnitStateObject__UpdateLayer_28f524c
               (long param_1,undefined4 param_2)

{
  undefined *puVar1;
  long lVar2;
  int iVar3;
  
  if ((bRam000000000646d77d & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072308);
    FUN_028c25b8(PTR_DAT_06072310);
    bRam000000000646d77d = 1;
  }
  puVar1 = PTR_DAT_06072310;
  lVar2 = *(long *)(param_1 + 0x38);
  if (lVar2 != 0) {
    iVar3 = 0;
    do {
      if (*(int *)(lVar2 + 0x18) <= iVar3) {
        return;
      }
      lVar2 = System_Collections_Generic_List_object___get_Item_35b3520
                        (lVar2,iVar3,*(undefined8 *)puVar1);
      if ((lVar2 == 0) ||
         (lVar2 = UnityEngine_Component__get_gameObject_58657f8(lVar2,0), lVar2 == 0)) break;
      UnityEngine_GameObject__set_layer_5868b34(lVar2,param_2,0);
      lVar2 = *(long *)(param_1 + 0x38);
      iVar3 = iVar3 + 1;
    } while (lVar2 != 0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

