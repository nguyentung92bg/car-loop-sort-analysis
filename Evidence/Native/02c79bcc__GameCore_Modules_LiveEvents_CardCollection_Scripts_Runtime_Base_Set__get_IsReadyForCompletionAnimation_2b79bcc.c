/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.Runtime.Base.Set$$get_IsReadyForCompletionAnimation
bool _GameCore_Modules_LiveEvents_CardCollection_Scripts_Runtime_Base_Set__get_IsReadyForCompletionAnimation (_GameCore_Modules_LiveEvents_CardCollection_Scripts_Runtime_Base_Set_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.CardCollection.Scripts.Runtime.Base.Set$$get_IsReadyForCompletionAnimation
   bool 
   _GameCore_Modules_LiveEvents_CardCollection_Scripts_Runtime_Base_Set__get_IsReadyForCompletionAnimation
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_Runtime_Base_Set_o* __this, const
   MethodInfo* method); */

bool _GameCore_Modules_LiveEvents_CardCollection_Scripts_Runtime_Base_Set__get_IsReadyForCompletionAnimation_2b79bcc
               (long param_1)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined8 uVar6;
  ulong uVar7;
  long lVar8;
  int iVar9;
  undefined4 uStack_54;
  undefined4 uStack_48;
  undefined4 uStack_44;
  
  puVar5 = PTR_DAT_06074250;
  puVar2 = PTR_DAT_060711c8;
  if ((bRam000000000646ed77 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06074230);
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_06072860);
    FUN_028c25b8(PTR_DAT_06072888);
    FUN_028c25b8(PTR_DAT_06074250);
    bRam000000000646ed77 = 1;
  }
  puVar4 = PTR_DAT_06074230;
  uStack_44 = *(undefined4 *)(param_1 + 0x28);
  uVar6 = thunk_FUN_02879f80(*(undefined8 *)puVar5,&uStack_44);
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c(*(long *)puVar2);
  }
  uVar7 = _GameCore_Scripts_Utilities_Extensions_Extensions__Contains_Int32Enum__314b664
                    (uVar6,1,*(undefined8 *)puVar4);
  if ((uVar7 & 1) != 0) {
    uStack_48 = *(undefined4 *)(param_1 + 0x28);
    uVar6 = thunk_FUN_02879f80(*(undefined8 *)puVar5,&uStack_48);
    if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
      FUN_028c272c(*(long *)puVar2);
    }
    uVar7 = _GameCore_Scripts_Utilities_Extensions_Extensions__Contains_Int32Enum__314b664
                      (uVar6,4,*(undefined8 *)puVar4);
    puVar3 = PTR_DAT_06072888;
    if ((uVar7 & 1) == 0) {
      lVar8 = *(long *)(param_1 + 0x18);
      if (lVar8 != 0) {
        iVar9 = 0;
        do {
          iVar1 = *(int *)(lVar8 + 0x18);
          if (iVar1 <= iVar9) {
LAB_02c79d58:
            return iVar1 <= iVar9;
          }
          lVar8 = System_Collections_Generic_List_object___get_Item_35b3520
                            (lVar8,iVar9,*(undefined8 *)puVar3);
          if (lVar8 == 0) break;
          uStack_54 = *(undefined4 *)(lVar8 + 0x24);
          uVar6 = thunk_FUN_02879f80(*(undefined8 *)puVar5,&uStack_54);
          if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
            FUN_028c272c(*(long *)puVar2);
          }
          uVar7 = _GameCore_Scripts_Utilities_Extensions_Extensions__Contains_Int32Enum__314b664
                            (uVar6,8,*(undefined8 *)puVar4);
          if ((uVar7 & 1) == 0) goto LAB_02c79d58;
          lVar8 = *(long *)(param_1 + 0x18);
          iVar9 = iVar9 + 1;
        } while (lVar8 != 0);
      }
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
  }
  return false;
}

