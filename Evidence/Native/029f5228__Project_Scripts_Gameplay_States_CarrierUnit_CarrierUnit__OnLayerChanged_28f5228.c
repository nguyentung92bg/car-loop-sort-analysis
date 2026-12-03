/* IL2CPP: _Project.Scripts.Gameplay.States.CarrierUnit.CarrierUnit$$OnLayerChanged
void _Project_Scripts_Gameplay_States_CarrierUnit_CarrierUnit__OnLayerChanged (_Project_Scripts_Gameplay_States_CarrierUnit_CarrierUnit_o* __this, int32_t layer, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.States.CarrierUnit.CarrierUnit$$OnLayerChanged
   void _Project_Scripts_Gameplay_States_CarrierUnit_CarrierUnit__OnLayerChanged
   (_Project_Scripts_Gameplay_States_CarrierUnit_CarrierUnit_o* __this, int32_t layer, const
   MethodInfo* method); */

void _Project_Scripts_Gameplay_States_CarrierUnit_CarrierUnit__OnLayerChanged_28f5228
               (undefined8 param_1,undefined4 param_2)

{
  undefined *puVar1;
  long lVar2;
  long lVar3;
  int iVar4;
  
  lVar2 = _Project_Scripts_Gameplay_States_CarrierUnit_CarrierUnit__get_StateObject_28f3d50();
  if (lVar2 == 0) {
    return;
  }
  if ((bRam000000000646d77d & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072308);
    FUN_028c25b8(PTR_DAT_06072310);
    bRam000000000646d77d = 1;
  }
  puVar1 = PTR_DAT_06072310;
  lVar3 = *(long *)(lVar2 + 0x38);
  if (lVar3 != 0) {
    iVar4 = 0;
    do {
      if (*(int *)(lVar3 + 0x18) <= iVar4) {
        return;
      }
      lVar3 = System_Collections_Generic_List_object___get_Item_35b3520
                        (lVar3,iVar4,*(undefined8 *)puVar1);
      if ((lVar3 == 0) ||
         (lVar3 = UnityEngine_Component__get_gameObject_58657f8(lVar3,0), lVar3 == 0)) break;
      UnityEngine_GameObject__set_layer_5868b34(lVar3,param_2,0);
      lVar3 = *(long *)(lVar2 + 0x38);
      iVar4 = iVar4 + 1;
    } while (lVar3 != 0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

