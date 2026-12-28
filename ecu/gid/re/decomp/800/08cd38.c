// FUN_ram_0008cd38 @ ram:0008cd38  (98 bytes)

void FUN_ram_0008cd38(int param_1,uint param_2,char param_3,undefined4 param_4)

{
  param_2 = param_2 & 0xff;
  if (param_2 < 0x19) {
    if (param_3 == '\0') {
      FUN_ram_0008bc4c(param_2 * 0x110 + param_1 + 0x114,param_4);
      *(undefined1 *)(param_1 + 0x3661) = 1;
    }
    else {
      FUN_ram_0008bc4c(param_2 * 0x110 + param_1 + 0x1ba4,param_4);
      *(undefined1 *)(param_1 + 0x3663) = 1;
    }
  }
  return;
}


/* ---- disassembly ----
ram:0008cd38  add -0x8,sp
ram:0008cd3a  st.w lp,0x4[sp]
ram:0008cd3e  st.w r29,0x0[sp]
ram:0008cd42  mov r6,r29
ram:0008cd44  mov r7,r10
ram:0008cd46  zxb r10
ram:0008cd48  zxb r8
ram:0008cd4a  mov r10,r17
ram:0008cd4c  addi -0x19,r17,r0
ram:0008cd50  bc 0x0008cd8e
ram:0008cd52  mov r8,r16
ram:0008cd54  cmp r0,r16
ram:0008cd56  be 0x0008cd74
ram:0008cd58  mulhi 0x110,r10,r15
ram:0008cd5c  movea 0x1ba4,r29,r13
ram:0008cd60  mov r15,r14
ram:0008cd62  add r13,r14
ram:0008cd64  mov r14,r6
ram:0008cd66  mov r9,r7
ram:0008cd68  jarl 0x0008bc4c,lp
ram:0008cd6c  mov 0x1,r12
ram:0008cd6e  st.b r12,0x3663[r29]
ram:0008cd72  br 0x0008cd8e
ram:0008cd74  LAB_ram_0008cd74: mulhi 0x110,r10,r11
ram:0008cd78  movea 0x114,r29,r17
ram:0008cd7c  mov r11,r10
ram:0008cd7e  add r17,r10
ram:0008cd80  mov r10,r6
ram:0008cd82  mov r9,r7
ram:0008cd84  jarl 0x0008bc4c,lp
ram:0008cd88  mov 0x1,r16
ram:0008cd8a  st.b r16,0x3661[r29]
ram:0008cd8e  LAB_ram_0008cd8e: ld.w 0x4[sp],lp
ram:0008cd92  ld.w 0x0[sp],r29
ram:0008cd96  add 0x8,sp
ram:0008cd98  jmp [lp]
*/
