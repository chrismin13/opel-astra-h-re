// FuRuCom_IsFuInMask @ ram:0006dc34  (62 bytes)

/* Bit test: unit id < 16 in mask */

bool FuRuCom_IsFuInMask(uint param_1,uint param_2)

{
  bool bVar1;
  
  if ((param_1 & 0xff) < 0x10) {
    bVar1 = (param_2 & 0xffff & 1 << (param_1 & 0x1f) & 0xffffU) != 0;
  }
  else {
    bVar1 = false;
  }
  return bVar1;
}


/* ---- disassembly ----
ram:0006dc34  zxh r7
ram:0006dc36  mov 0x1,r10
ram:0006dc38  mov r6,r17
ram:0006dc3a  zxb r17
ram:0006dc3c  mov r17,r16
ram:0006dc3e  addi -0x10,r16,r0
ram:0006dc42  bc 0x0006dc6c
ram:0006dc44  mov r6,r15
ram:0006dc46  zxb r15
ram:0006dc48  mov r15,r14
ram:0006dc4a  mov r14,r13
ram:0006dc4c  shl r13,r10
ram:0006dc50  zxh r10
ram:0006dc52  mov r10,r12
ram:0006dc54  mov r7,r11
ram:0006dc56  mov r11,r10
ram:0006dc58  and r12,r10
ram:0006dc5a  cmp r0,r10
ram:0006dc5c  be 0x0006dc62
ram:0006dc5e  mov 0x1,r10
ram:0006dc60  br 0x0006dc64
ram:0006dc62  LAB_ram_0006dc62: mov 0x0,r10
ram:0006dc64  LAB_ram_0006dc64: mov r10,r17
ram:0006dc66  mov r17,r11
ram:0006dc68  zxb r11
ram:0006dc6a  br 0x0006dc6e
ram:0006dc6c  LAB_ram_0006dc6c: mov 0x0,r11
ram:0006dc6e  LAB_ram_0006dc6e: mov r11,r10
ram:0006dc70  jmp [lp]
*/
