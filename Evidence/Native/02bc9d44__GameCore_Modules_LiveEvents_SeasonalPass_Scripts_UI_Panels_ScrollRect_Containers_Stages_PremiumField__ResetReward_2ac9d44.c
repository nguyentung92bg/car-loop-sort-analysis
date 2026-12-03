/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Panels.ScrollRect.Containers.Stages.PremiumField$$ResetReward
void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_Containers_Stages_PremiumField__ResetReward (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_Containers_Stages_PremiumField_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Panels.ScrollRect.Containers.Stages.PremiumField$$ResetReward
   void 
   _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_Containers_Stages_PremiumField__ResetReward
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_Containers_Stages_PremiumField_o*
   __this, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_Containers_Stages_PremiumField__ResetReward_2ac9d44
               (long param_1)

{
  int iVar1;
  undefined *puVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  undefined8 uStack_38;
  
  puVar2 = PTR_DAT_0606d8f8;
  if ((bRam000000000646e787 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646e787 = 1;
  }
  puVar7 = (undefined8 *)(param_1 + 0x48);
  uVar8 = *puVar7;
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar3 = UnityEngine_Object__op_Implicit_586c418(uVar8,0);
  if ((uVar3 & 1) != 0) {
    _GameCore_Scripts_Pooling_Interfaces_IPoolableExtensions__ResetObject_28f8c9c(*puVar7,1,0);
    *puVar7 = 0;
    thunk_FUN_028d9024(puVar7,0);
  }
  lVar4 = *(long *)(param_1 + 0x20);
  if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if ((bRam000000000646e88b & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06076b40,1,0);
    FUN_028c25b8(PTR_DAT_06076b48);
    FUN_028c25b8(PTR_DAT_06076b50);
    FUN_028c25b8(PTR_DAT_06076b58);
    FUN_028c25b8(PTR_DAT_06076b60);
    FUN_028c25b8(PTR_DAT_0607be38);
    bRam000000000646e88b = 1;
  }
  uStack_38 = 0;
  lVar5 = *(long *)(lVar4 + 0x90);
  lVar6 = 0;
  if (lVar5 != 0) {
    if (0 < *(int *)(lVar5 + 0x18)) {
      System_Collections_Generic_List_object___GetEnumerator_35b4388
                (&uStack_38,lVar5,*(undefined8 *)PTR_DAT_06076b60);
      puVar2 = PTR_DAT_06076b48;
      while (uVar3 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                               (&uStack_38,*(undefined8 *)puVar2), (uVar3 & 1) != 0) {
        _GameCore_Scripts_Pooling_Interfaces_IPoolableExtensions__ResetObject_28f8c9c(0,1,0);
      }
      System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
                (&uStack_38,*(undefined8 *)PTR_DAT_06076b40);
    }
    lVar6 = *(long *)(lVar4 + 0x90);
  }
  if (lVar6 != 0) {
    iVar1 = *(int *)(lVar6 + 0x18);
    *(undefined4 *)(lVar6 + 0x18) = 0;
    *(int *)(lVar6 + 0x1c) = *(int *)(lVar6 + 0x1c) + 1;
    if (0 < iVar1) {
      System_Array__Clear_4ed59b0(*(undefined8 *)(lVar6 + 0x10),0,iVar1,0);
    }
  }
  *(undefined8 *)(lVar4 + 0x98) = 0;
  thunk_FUN_028d9024((undefined8 *)(lVar4 + 0x98),0);
  return;
}

