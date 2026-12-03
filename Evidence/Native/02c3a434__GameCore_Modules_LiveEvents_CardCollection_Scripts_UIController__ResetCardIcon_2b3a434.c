/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.UIController$$ResetCardIcon
void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UIController__ResetCardIcon (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UIController_o* __this, System_String_o* id, UnityEngine_GameObject_o* icon, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.UIController$$ResetCardIcon
   void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UIController__ResetCardIcon
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UIController_o* __this, System_String_o* id,
   UnityEngine_GameObject_o* icon, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UIController__ResetCardIcon_2b3a434
               (long param_1,undefined8 param_2,long param_3)

{
  int iVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  long *plVar5;
  long lVar6;
  
  if ((bRam000000000646eb5e & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607ee18);
    FUN_028c25b8(PTR_DAT_0607ee20);
    bRam000000000646eb5e = 1;
  }
  if (param_3 != 0) {
    UnityEngine_GameObject__SetActive_5868b78(param_3,0,0);
    lVar3 = UnityEngine_GameObject__get_transform_5868abc(param_3,0);
    uVar4 = UnityEngine_Component__get_transform_58657bc(param_1,0);
    if (lVar3 != 0) {
      UnityEngine_Transform__SetParent_58745ac(lVar3,uVar4,0);
      if ((*(long *)(param_1 + 0x38) != 0) &&
         (lVar3 = System_Collections_Generic_Dictionary_object__object___get_Item_474defc
                            (*(long *)(param_1 + 0x38),param_2,*(undefined8 *)PTR_DAT_0607ee18),
         lVar3 != 0)) {
                    /* try { // try from 02c3a4ec to 02d3a4f3 has its CatchHandler @ 02c3a56c */
        lVar6 = *(long *)(lVar3 + 0x10);
        if (lVar6 != 0) {
          iVar2 = *(int *)(lVar3 + 0x20);
          if (iVar2 == *(int *)(lVar6 + 0x18)) {
            iVar1 = iVar2 + 4;
            if (iVar2 + 4 <= iVar2 * 2) {
              iVar1 = iVar2 << 1;
            }
            System_Collections_Generic_Queue_object___SetCapacity_388c77c
                      (lVar3,iVar1,
                       *(undefined8 *)
                        (*(long *)(*(long *)(*(long *)PTR_DAT_0607ee20 + 0x20) + 0xc0) + 0x38));
            lVar6 = *(long *)(lVar3 + 0x10);
            if (lVar6 == 0) goto LAB_0398c348;
          }
          if (*(uint *)(lVar6 + 0x18) <= *(uint *)(lVar3 + 0x1c)) {
                    /* WARNING: Subroutine does not return */
            FUN_028c2854();
          }
          plVar5 = (long *)(lVar6 + (long)(int)*(uint *)(lVar3 + 0x1c) * 8 + 0x20);
          *plVar5 = param_3;
          thunk_FUN_028d9024(plVar5,param_3);
          if (*(long *)(lVar3 + 0x10) != 0) {
            iVar2 = *(int *)(lVar3 + 0x1c) + 1;
            iVar1 = 0;
            if (iVar2 != *(int *)(*(long *)(lVar3 + 0x10) + 0x18)) {
              iVar1 = iVar2;
            }
            *(int *)(lVar3 + 0x1c) = iVar1;
            *(ulong *)(lVar3 + 0x20) =
                 CONCAT44((int)((ulong)*(undefined8 *)(lVar3 + 0x20) >> 0x20) + 1,
                          (int)*(undefined8 *)(lVar3 + 0x20) + 1);
            return;
          }
        }
LAB_0398c348:
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

