/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.Holder$$RemovePieceForBooster
bool _Project_Scripts_Gameplay_Items_Holder_Holder__RemovePieceForBooster (_Project_Scripts_Gameplay_Items_Holder_Holder_o* __this, _Project_Scripts_Gameplay_Items_Vehicle_o* vehicle, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.Holder$$RemovePieceForBooster
   bool _Project_Scripts_Gameplay_Items_Holder_Holder__RemovePieceForBooster
   (_Project_Scripts_Gameplay_Items_Holder_Holder_o* __this,
   _Project_Scripts_Gameplay_Items_Vehicle_o* vehicle, const MethodInfo* method); */

uint _Project_Scripts_Gameplay_Items_Holder_Holder__RemovePieceForBooster_2b72940
               (undefined8 param_1,long param_2)

{
  uint uVar1;
  long lVar2;
  
                    /* try { // try from 02c7294c to 02d72953 has its CatchHandler @ 02c72ed0 */
  uVar1 = _Project_Scripts_Gameplay_Items_Holder_Holder__TryToRemoveUnitFromCells_2b6b0e0
                    (param_1,param_2,0);
                    /* try { // try from 02c72958 to 02d72963 has its CatchHandler @ 02c72ecc */
  if ((uVar1 & 1) != 0) {
    if ((param_2 == 0) ||
       (lVar2 = UnityEngine_Component__get_transform_58657bc(param_2,0), lVar2 == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
                    /* try { // try from 02c72970 to 02d7297b has its CatchHandler @ 02c72e68 */
    UnityEngine_Transform__SetParent_58745f4(lVar2,0,1,0);
  }
  return uVar1 & 1;
}

