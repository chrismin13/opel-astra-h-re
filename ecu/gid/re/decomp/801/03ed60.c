// FUN_ram_0003ed60 @ ram:0003ed60  (108 bytes)

undefined4 FUN_ram_0003ed60(int param_1)

{
  ushort uVar1;
  uint uVar2;
  undefined4 uVar3;
  ushort uStack_6;
  
  uVar2 = param_1 - 8;
  if ((((uVar2 < 2) || (uVar2 == 4)) || (uVar2 == 6)) || (param_1 - 0x10U < 2)) {
    FUN_ram_000235bc(&uStack_6);
    uVar1 = (ushort)((uStack_6 + 5) / 10);
    if ((uVar1 < 100) || (0xa0 < uVar1)) {
      uVar3 = 0;
    }
    else {
      uVar3 = 1;
    }
  }
  else {
    uVar3 = 1;
  }
  return uVar3;
}


/* ---- disassembly ----
ram:0003ed60  add -0x8,sp
ram:0003ed62  st.w lp,0x4[sp]
ram:0003ed66  mov 0x1,r11
ram:0003ed68  mov r6,r10
ram:0003ed6a  add -0x8,r10
ram:0003ed6c  cmp 0x1,r10
ram:0003ed6e  bnh 0x0003ed7e
ram:0003ed70  cmp 0x4,r10
ram:0003ed72  be 0x0003ed7e
ram:0003ed74  cmp 0x6,r10
ram:0003ed76  be 0x0003ed7e
ram:0003ed78  add -0x8,r10
ram:0003ed7a  cmp 0x1,r10
ram:0003ed7c  bh 0x0003edba
ram:0003ed7e  LAB_ram_0003ed7e: movea 0x2,sp,r6
ram:0003ed82  jarl 0x000235bc,lp
ram:0003ed86  ld.hu 0x2[sp],r17
ram:0003ed8a  addi 0x5,r17,r16
ram:0003ed8e  mov 0xa,r14
ram:0003ed90  mov r16,r13
ram:0003ed92  divh r14,r13
ram:0003ed94  mov r13,r15
ram:0003ed96  mov r15,r12
ram:0003ed98  zxh r12
ram:0003ed9a  st.h r12,0x2[sp]
ram:0003ed9e  ld.hu 0x2[sp],r11
ram:0003eda2  addi -0x64,r11,r0
ram:0003eda6  bnc 0x0003edb6
ram:0003eda8  ld.hu 0x2[sp],r10
ram:0003edac  addi -0xa1,r10,r0
ram:0003edb0  bc 0x0003edb6
ram:0003edb2  mov 0x1,r11
ram:0003edb4  br 0x0003edbc
ram:0003edb6  LAB_ram_0003edb6: mov 0x0,r11
ram:0003edb8  br 0x0003edbc
ram:0003edba  LAB_ram_0003edba: mov 0x1,r11
ram:0003edbc  LAB_ram_0003edbc: mov r11,r17
ram:0003edbe  mov r17,r11
ram:0003edc0  zxb r11
ram:0003edc2  mov r11,r10
ram:0003edc4  ld.w 0x4[sp],lp
ram:0003edc8  add 0x8,sp
ram:0003edca  jmp [lp]
*/
