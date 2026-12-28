// FUN_ram_0009e7d2 @ ram:0009e7d2  (146 bytes)

void FUN_ram_0009e7d2(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 uStack_3b;
  undefined1 uStack_3a;
  undefined1 uStack_39;
  undefined1 auStack_38 [32];
  undefined1 auStack_18 [16];
  
  FUN_ram_000aaa22(&uStack_3b,&uStack_3a,&uStack_39);
  iVar1 = FUN_ram_000335a8(&DAT_ram_01003f7c);
  if (iVar1 == 0) {
    FUN_ram_000bcaae(auStack_18,"%2d:%02d",uStack_3b,uStack_3a);
  }
  else {
    FUN_ram_000bcaae(auStack_18,"%2d!%02d",uStack_3b,uStack_3a);
  }
  uVar2 = FUN_ram_0008bf76(param_1 + 0x5e44,auStack_38,auStack_18);
  FUN_ram_0008bce6(param_1 + 0x5e44,auStack_38,uVar2);
  return;
}


/* ---- disassembly ----
ram:0009e7d2  addi -0x3c,sp,sp
ram:0009e7d6  st.w lp,0x38[sp]
ram:0009e7da  st.w r29,0x34[sp]
ram:0009e7de  mov r6,r29
ram:0009e7e0  mov 0x0,r10
ram:0009e7e2  movea 0x1,sp,r6
ram:0009e7e6  movea 0x2,sp,r7
ram:0009e7ea  movea 0x3,sp,r8
ram:0009e7ee  jarl 0x000aaa22,lp
ram:0009e7f2  mov 0x1003f7c,r6
ram:0009e7f8  jarl 0x000335a8,lp
ram:0009e7fc  cmp r0,r10
ram:0009e7fe  be 0x0009e81c
ram:0009e800  movea 0x24,sp,r6
ram:0009e804  ld.bu 0x1[sp],r17
ram:0009e808  mov r17,r8
ram:0009e80a  ld.bu 0x2[sp],r16
ram:0009e80e  mov r16,r9
ram:0009e810  mov 0xda1ac,r7
ram:0009e816  jarl 0x000bcaae,lp
ram:0009e81a  br 0x0009e836
ram:0009e81c  LAB_ram_0009e81c: movea 0x24,sp,r6
ram:0009e820  ld.bu 0x1[sp],r15
ram:0009e824  mov r15,r8
ram:0009e826  ld.bu 0x2[sp],r14
ram:0009e82a  mov r14,r9
ram:0009e82c  mov 0xda1b8,r7
ram:0009e832  jarl 0x000bcaae,lp
ram:0009e836  LAB_ram_0009e836: movea 0x5e44,r29,r6
ram:0009e83a  movea 0x4,sp,r7
ram:0009e83e  movea 0x24,sp,r8
ram:0009e842  jarl 0x0008bf76,lp
ram:0009e846  movea 0x5e44,r29,r6
ram:0009e84a  mov r10,r13
ram:0009e84c  mov r13,r8
ram:0009e84e  movea 0x4,sp,r7
ram:0009e852  jarl 0x0008bce6,lp
ram:0009e856  ld.w 0x38[sp],lp
ram:0009e85a  ld.w 0x34[sp],r29
ram:0009e85e  addi 0x3c,sp,sp
ram:0009e862  jmp [lp]
*/
