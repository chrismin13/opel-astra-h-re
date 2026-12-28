// FUN_ram_0007cd12 @ ram:0007cd12  (138 bytes)

uint FUN_ram_0007cd12(int param_1,int param_2,undefined1 param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = FUN_ram_0008f2be(param_1,param_2,param_3,param_4);
  if ((param_2 == 1) || (param_2 == 3)) {
    iVar2 = FUN_ram_0008bfa2(param_1 + 0x974,5,uVar1 + param_4);
    uVar1 = uVar1 + iVar2 & 0xffff;
    iVar2 = FUN_ram_0008bfa2(param_1 + 0x764,5,uVar1 + param_4);
    uVar1 = uVar1 + iVar2 & 0xffff;
  }
  return uVar1 & 0xffff;
}


/* ---- disassembly ----
ram:0007cd12  addi -0x14,sp,sp
ram:0007cd16  st.w lp,0x10[sp]
ram:0007cd1a  st.w r26,0xc[sp]
ram:0007cd1e  st.w r27,0x8[sp]
ram:0007cd22  st.w r28,0x4[sp]
ram:0007cd26  st.w r29,0x0[sp]
ram:0007cd2a  mov r6,r28
ram:0007cd2c  mov r7,r27
ram:0007cd2e  mov r8,r10
ram:0007cd30  zxb r10
ram:0007cd32  mov r9,r26
ram:0007cd34  mov 0x0,r29
ram:0007cd36  mov r28,r6
ram:0007cd38  mov r27,r7
ram:0007cd3a  mov r10,r17
ram:0007cd3c  mov r17,r8
ram:0007cd3e  mov r26,r9
ram:0007cd40  jarl 0x0008f2be,lp
ram:0007cd44  mov r10,r11
ram:0007cd46  mov r11,r29
ram:0007cd48  cmp 0x1,r27
ram:0007cd4a  be 0x0007cd50
ram:0007cd4c  cmp 0x3,r27
ram:0007cd4e  bne 0x0007cd7a
ram:0007cd50  LAB_ram_0007cd50: movea 0x974,r28,r6
ram:0007cd54  mov r29,r16
ram:0007cd56  add r26,r16
ram:0007cd58  mov r16,r8
ram:0007cd5a  mov 0x5,r7
ram:0007cd5c  jarl 0x0008bfa2,lp
ram:0007cd60  add r10,r29
ram:0007cd62  zxh r29
ram:0007cd64  movea 0x764,r28,r6
ram:0007cd68  mov r29,r15
ram:0007cd6a  add r26,r15
ram:0007cd6c  mov r15,r8
ram:0007cd6e  mov 0x5,r7
ram:0007cd70  jarl 0x0008bfa2,lp
ram:0007cd74  mov r10,r11
ram:0007cd76  add r11,r29
ram:0007cd78  zxh r29
ram:0007cd7a  LAB_ram_0007cd7a: mov r29,r14
ram:0007cd7c  mov r14,r11
ram:0007cd7e  zxh r11
ram:0007cd80  mov r11,r10
ram:0007cd82  ld.w 0x10[sp],lp
ram:0007cd86  ld.w 0x0[sp],r29
ram:0007cd8a  ld.w 0x4[sp],r28
ram:0007cd8e  ld.w 0x8[sp],r27
ram:0007cd92  ld.w 0xc[sp],r26
ram:0007cd96  addi 0x14,sp,sp
ram:0007cd9a  jmp [lp]
*/
