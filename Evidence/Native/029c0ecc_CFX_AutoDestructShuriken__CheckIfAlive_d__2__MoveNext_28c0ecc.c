/* IL2CPP: CFX_AutoDestructShuriken.<CheckIfAlive>d__2$$MoveNext
bool CFX_AutoDestructShuriken__CheckIfAlive_d__2__MoveNext (CFX_AutoDestructShuriken__CheckIfAlive_d__2_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: CFX_AutoDestructShuriken.<CheckIfAlive>d__2$$MoveNext
   bool CFX_AutoDestructShuriken__CheckIfAlive_d__2__MoveNext
   (CFX_AutoDestructShuriken__CheckIfAlive_d__2_o* __this, const MethodInfo* method); */

undefined8 CFX_AutoDestructShuriken__CheckIfAlive_d__2__MoveNext_28c0ecc(long param_1)

{
  char cVar1;
  undefined8 uVar2;
  ulong uVar3;
  long lVar4;
  
  if ((bRam000000000646d559 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06070da0);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_0606ff28);
    bRam000000000646d559 = 1;
  }
  lVar4 = *(long *)(param_1 + 0x20);
  if (*(int *)(param_1 + 0x10) == 1) {
    *(undefined4 *)(param_1 + 0x10) = 0xffffffff;
    if (*(long *)(param_1 + 0x28) != 0) {
      uVar3 = UnityEngine_ParticleSystem__IsAlive_58c52f0(*(long *)(param_1 + 0x28),1,0);
      if ((uVar3 & 1) != 0) goto LAB_029c0f78;
      if (lVar4 != 0) {
        cVar1 = *(char *)(lVar4 + 0x20);
        lVar4 = UnityEngine_Component__get_gameObject_58657f8(lVar4,0);
        if (cVar1 == '\0') {
          if (*(int *)(*(long *)PTR_DAT_0606d8f8 + 0xe0) == 0) {
            FUN_028c272c();
          }
          UnityEngine_Object__Destroy_586cfe0(lVar4,0);
          return 0;
        }
        if (lVar4 != 0) {
          UnityEngine_GameObject__SetActive_5868b78(lVar4,0,0);
          return 0;
        }
      }
    }
  }
  else {
    if (*(int *)(param_1 + 0x10) != 0) {
      return 0;
    }
    *(undefined4 *)(param_1 + 0x10) = 0xffffffff;
    if (lVar4 != 0) {
      uVar2 = UnityEngine_Component__GetComponent_object__3103db0
                        (lVar4,*(undefined8 *)PTR_DAT_06070da0);
      *(undefined8 *)(param_1 + 0x28) = uVar2;
      thunk_FUN_028d9024();
LAB_029c0f78:
      uVar2 = *(undefined8 *)(param_1 + 0x28);
      if (*(int *)(*(long *)PTR_DAT_0606d8f8 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar3 = UnityEngine_Object__op_Inequality_58688bc(uVar2,0,0);
      if ((uVar3 & 1) == 0) {
        return 0;
      }
      uVar2 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0606ff28);
      UnityEngine_WaitForSeconds___ctor_586ea5c(0x3f000000,uVar2,0);
      *(undefined8 *)(param_1 + 0x18) = uVar2;
      thunk_FUN_028d9024((undefined8 *)(param_1 + 0x18),uVar2);
      *(undefined4 *)(param_1 + 0x10) = 1;
      return 1;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

