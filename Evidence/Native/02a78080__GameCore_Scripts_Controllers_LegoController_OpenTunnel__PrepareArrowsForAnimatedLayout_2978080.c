/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.OpenTunnel$$PrepareArrowsForAnimatedLayout
void _GameCore_Scripts_Controllers_LegoController_OpenTunnel__PrepareArrowsForAnimatedLayout (_GameCore_Scripts_Controllers_LegoController_OpenTunnel_o* __this, int32_t lineCount, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.OpenTunnel$$PrepareArrowsForAnimatedLayout
   void _GameCore_Scripts_Controllers_LegoController_OpenTunnel__PrepareArrowsForAnimatedLayout
   (_GameCore_Scripts_Controllers_LegoController_OpenTunnel_o* __this, int32_t lineCount, const
   MethodInfo* method); */

void _GameCore_Scripts_Controllers_LegoController_OpenTunnel__PrepareArrowsForAnimatedLayout_2978080
               (long param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  undefined *puVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  
  puVar3 = PTR_DAT_0606d8f8;
  if (param_2 < 2) {
    param_2 = 1;
  }
  if (param_2 <= *(int *)(param_1 + 0x17c)) {
    return;
  }
  if ((bRam000000000646dc25 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646dc25 = 1;
  }
  uVar7 = *(undefined8 *)(param_1 + 0x128);
  if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar4 = UnityEngine_Object__op_Equality_58695f4(uVar7,0,0);
  if ((uVar4 & 1) == 0) {
    uVar7 = *(undefined8 *)(param_1 + 0x120);
    if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar4 = UnityEngine_Object__op_Equality_58695f4(uVar7,0,0);
    if ((uVar4 & 1) == 0) {
      if ((*(long *)(param_1 + 0x120) != 0) &&
         (lVar5 = UnityEngine_Component__get_gameObject_58657f8(*(long *)(param_1 + 0x120),0),
         lVar5 != 0)) {
        UnityEngine_GameObject__SetActive_5868b78(lVar5,1,0);
        lVar5 = *(long *)(param_1 + 0x120);
        if (cRam000000000646d551 == '\0') {
          FUN_028c25b8(PTR_DAT_0606f198);
          cRam000000000646d551 = '\x01';
        }
        if (lVar5 != 0) {
          lVar6 = *(long *)(*(long *)PTR_DAT_0606f198 + 0xb8);
          UnityEngine_Transform__set_localScale_5874388
                    (*(undefined4 *)(lVar6 + 0xc),*(undefined4 *)(lVar6 + 0x10),
                     *(undefined4 *)(lVar6 + 0x14),lVar5,0);
          uVar1 = *(uint *)(param_1 + 0x17c);
          if (param_2 <= (int)uVar1) {
            return;
          }
          iVar2 = (uVar1 & ((int)uVar1 >> 0x1f ^ 0xffffffffU)) << 1;
          _GameCore_Scripts_Controllers_LegoController_OpenTunnel__SpawnArrowRow_29780bc
                    (*(undefined4 *)(param_1 + 0x130),*(undefined4 *)(param_1 + 0x134),
                     *(undefined4 *)(param_1 + 0x138),param_1,iVar2,param_2 << 1,0);
          _GameCore_Scripts_Controllers_LegoController_OpenTunnel__SpawnArrowRow_29780bc
                    (*(undefined4 *)(param_1 + 0x13c),*(undefined4 *)(param_1 + 0x140),
                     *(undefined4 *)(param_1 + 0x144),param_1,iVar2,param_2 << 1,1);
          *(int *)(param_1 + 0x17c) = param_2;
          return;
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
  }
  return;
}

