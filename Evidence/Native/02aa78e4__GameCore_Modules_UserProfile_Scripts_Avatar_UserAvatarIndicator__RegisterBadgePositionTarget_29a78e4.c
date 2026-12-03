/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.Avatar.UserAvatarIndicator$$RegisterBadgePositionTarget
void _GameCore_Modules_UserProfile_Scripts_Avatar_UserAvatarIndicator__RegisterBadgePositionTarget (_GameCore_Modules_UserProfile_Scripts_Avatar_UserAvatarIndicator_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.UserProfile.Scripts.Avatar.UserAvatarIndicator$$RegisterBadgePositionTarget
   void 
   _GameCore_Modules_UserProfile_Scripts_Avatar_UserAvatarIndicator__RegisterBadgePositionTarget
   (_GameCore_Modules_UserProfile_Scripts_Avatar_UserAvatarIndicator_o* __this, const MethodInfo*
   method); */

void _GameCore_Modules_UserProfile_Scripts_Avatar_UserAvatarIndicator__RegisterBadgePositionTarget_29a78e4
               (long *param_1)

{
  long *plVar1;
  long lVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 *puVar5;
  ulong uVar6;
  int *piVar7;
  long *plVar8;
  undefined1 auStack_38 [8];
  
  if ((bRam000000000646ddf9 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060771c8);
    FUN_028c25b8(PTR_DAT_06074e78);
    FUN_028c25b8(PTR_DAT_060771d0);
    FUN_028c25b8(PTR_DAT_060771d8);
    bRam000000000646ddf9 = 1;
  }
  auStack_38[0] = 0;
  plVar8 = param_1 + 7;
  if (*plVar8 != 0) {
LAB_02aa7a24:
    lVar2 = *param_1;
    uVar6 = (ulong)*(ushort *)(lVar2 + 0x12e);
    if (uVar6 != 0) {
      piVar7 = (int *)(*(long *)(lVar2 + 0xb0) + 8);
      do {
        if (*(long *)(piVar7 + -2) == *(long *)PTR_DAT_060771c8) {
          puVar5 = (undefined8 *)(lVar2 + (long)(*piVar7 + 2) * 0x10 + 0x138);
          goto LAB_02aa7a7c;
        }
        uVar6 = uVar6 - 1;
        piVar7 = piVar7 + 4;
      } while (uVar6 != 0);
    }
    puVar5 = (undefined8 *)FUN_028afe54(param_1,*(long *)PTR_DAT_060771c8,2);
LAB_02aa7a7c:
    auStack_38[0] = (*(code *)*puVar5)(param_1,puVar5[1]);
    Cysharp_Threading_Tasks_UniTaskVoid__Forget_55a1578(auStack_38,0);
    return;
  }
  plVar1 = (long *)FUN_028c269c(*(undefined8 *)PTR_DAT_060771d0,1);
  if (((param_1[4] != 0) && (lVar2 = *(long *)(param_1[4] + 0x120), lVar2 != 0)) &&
     (lVar2 = UnityEngine_Component__get_transform_58657bc(lVar2,0), lVar2 != 0)) {
    uVar3 = UnityEngine_Transform__get_parent_5873b00(lVar2,0);
    lVar2 = FUN_028c269c(*(undefined8 *)PTR_DAT_06074e78,1);
    if (lVar2 != 0) {
      if (*(int *)(lVar2 + 0x18) != 0) {
        *(undefined4 *)(lVar2 + 0x20) = 0xb;
        lVar4 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060771d8);
        _GameCore_Modules_Economy_Scripts_CurrencyObjects_Positions_PositionTarget___ctor_2be7908
                  (lVar4,uVar3,lVar2,0);
        if (plVar1 == (long *)0x0) goto LAB_02aa7aac;
        if ((lVar4 != 0) &&
           (lVar2 = thunk_FUN_0287a254(lVar4,*(undefined8 *)(*plVar1 + 0x40)), lVar2 == 0)) {
          uVar3 = thunk_FUN_02887bb8();
                    /* WARNING: Subroutine does not return */
          FUN_028c271c(uVar3,0);
        }
        if ((int)plVar1[3] != 0) {
          plVar1[4] = lVar4;
          thunk_FUN_028d9024(plVar1 + 4,lVar4);
          *plVar8 = (long)plVar1;
          thunk_FUN_028d9024(plVar8,plVar1);
          goto LAB_02aa7a24;
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_028c2854();
    }
  }
LAB_02aa7aac:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

