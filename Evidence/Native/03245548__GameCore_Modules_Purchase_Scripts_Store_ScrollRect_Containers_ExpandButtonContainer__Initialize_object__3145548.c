/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Store.ScrollRect.Containers.ExpandButtonContainer$$Initialize<object>
void _GameCore_Modules_Purchase_Scripts_Store_ScrollRect_Containers_ExpandButtonContainer__Initialize_object_ (_GameCore_Modules_Purchase_Scripts_Store_ScrollRect_Containers_ExpandButtonContainer_o* __this, int32_t index, Il2CppObject* info, const MethodInfo_3145548* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Purchase.Scripts.Store.ScrollRect.Containers.ExpandButtonContainer$$Initialize<object>
   void 
   _GameCore_Modules_Purchase_Scripts_Store_ScrollRect_Containers_ExpandButtonContainer__Initialize_object_
   (_GameCore_Modules_Purchase_Scripts_Store_ScrollRect_Containers_ExpandButtonContainer_o* __this,
   int32_t index, Il2CppObject* info, const MethodInfo_3145548* method); */

void _GameCore_Modules_Purchase_Scripts_Store_ScrollRect_Containers_ExpandButtonContainer__Initialize_object__3145548
               (long param_1,undefined8 param_2,long *param_3)

{
  byte bVar1;
  uint uVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  undefined8 *puVar7;
  long lVar8;
  
  if ((bRam00000000064713a4 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06096610);
    FUN_028c25b8(PTR_DAT_06077c68);
    FUN_028c25b8(PTR_DAT_060713b0);
    bRam00000000064713a4 = 1;
  }
  if (param_3 != (long *)0x0) {
    bVar1 = *(byte *)(*(long *)PTR_DAT_06077c68 + 0x130);
    if ((bVar1 <= *(byte *)(*param_3 + 0x130)) &&
       (*(long *)(*(long *)(*param_3 + 200) + (ulong)bVar1 * 8 + -8) == *(long *)PTR_DAT_06077c68))
    {
      *(long *)(param_1 + 0x38) = (long)param_3;
      thunk_FUN_028d9024((long *)(param_1 + 0x38));
      if ((*(long *)(param_1 + 0x28) != 0) &&
         (lVar3 = *(long *)(*(long *)(param_1 + 0x28) + 0x100), lVar3 != 0)) {
        UnityEngine_Events_UnityEventBase__RemoveAllListeners_587b638(lVar3,0);
        if (*(long *)(param_1 + 0x28) != 0) {
          lVar3 = *(long *)(*(long *)(param_1 + 0x28) + 0x100);
          uVar4 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060713b0);
          UnityEngine_Events_UnityAction___ctor_587b6fc
                    (uVar4,param_1,*(undefined8 *)PTR_DAT_06096610,0);
          if (lVar3 != 0) {
            uVar4 = UnityEngine_Events_UnityEvent__GetDelegate_587b7fc(uVar4,uVar4,0);
            lVar3 = *(long *)(lVar3 + 0x10);
            if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_028c284c();
            }
            if ((bRam000000000648113c & 1) == 0) {
              FUN_028c25b8(PTR_DAT_060e05e0,uVar4,0);
              bRam000000000648113c = 1;
            }
            lVar5 = *(long *)(lVar3 + 0x18);
            if (lVar5 != 0) {
              lVar6 = *(long *)(lVar5 + 0x10);
              lVar8 = *(long *)PTR_DAT_060e05e0;
              *(int *)(lVar5 + 0x1c) = *(int *)(lVar5 + 0x1c) + 1;
              if (lVar6 != 0) {
                uVar2 = *(uint *)(lVar5 + 0x18);
                if (uVar2 < *(uint *)(lVar6 + 0x18)) {
                  *(uint *)(lVar5 + 0x18) = uVar2 + 1;
                  puVar7 = (undefined8 *)(lVar6 + (long)(int)uVar2 * 8 + 0x20);
                  *puVar7 = uVar4;
                  thunk_FUN_028d9024(puVar7,uVar4);
                }
                else {
                  System_Collections_Generic_List_object___AddWithResize_35b37f0
                            (lVar5,uVar4,
                             *(undefined8 *)(*(long *)(*(long *)(lVar8 + 0x20) + 0xc0) + 0x70));
                }
                *(undefined1 *)(lVar3 + 0x28) = 1;
                return;
              }
            }
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
  }
  return;
}

