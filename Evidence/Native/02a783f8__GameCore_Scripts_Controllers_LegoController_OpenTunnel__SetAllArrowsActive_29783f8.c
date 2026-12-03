/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.OpenTunnel$$SetAllArrowsActive
void _GameCore_Scripts_Controllers_LegoController_OpenTunnel__SetAllArrowsActive (_GameCore_Scripts_Controllers_LegoController_OpenTunnel_o* __this, bool active, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.OpenTunnel$$SetAllArrowsActive
   void _GameCore_Scripts_Controllers_LegoController_OpenTunnel__SetAllArrowsActive
   (_GameCore_Scripts_Controllers_LegoController_OpenTunnel_o* __this, bool active, const
   MethodInfo* method); */

void _GameCore_Scripts_Controllers_LegoController_OpenTunnel__SetAllArrowsActive_29783f8
               (long param_1,uint param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  undefined8 uVar4;
  ulong uVar5;
  int iVar6;
  
  if ((bRam000000000646dc28 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06070e00);
    FUN_028c25b8(PTR_DAT_06070e08);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646dc28 = 1;
  }
  puVar2 = PTR_DAT_06070e08;
  puVar1 = PTR_DAT_0606d8f8;
  lVar3 = *(long *)(param_1 + 0x168);
  if (lVar3 != 0) {
    iVar6 = 0;
    do {
      if (*(int *)(lVar3 + 0x18) <= iVar6) {
        return;
      }
      uVar4 = System_Collections_Generic_List_object___get_Item_35b3520
                        (lVar3,iVar6,*(undefined8 *)puVar2);
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c(*(long *)puVar1);
      }
      uVar5 = UnityEngine_Object__op_Inequality_58688bc(uVar4,0,0);
      if ((uVar5 & 1) != 0) {
        if ((*(long *)(param_1 + 0x168) == 0) ||
           (lVar3 = System_Collections_Generic_List_object___get_Item_35b3520
                              (*(long *)(param_1 + 0x168),iVar6,*(undefined8 *)puVar2), lVar3 == 0))
        break;
        UnityEngine_GameObject__SetActive_5868b78(lVar3,param_2 & 1,0);
      }
      lVar3 = *(long *)(param_1 + 0x168);
      iVar6 = iVar6 + 1;
    } while (lVar3 != 0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

