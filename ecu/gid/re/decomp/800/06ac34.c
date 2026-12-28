// FUN_ram_0006ac34 @ ram:0006ac34  (92 bytes)

undefined4 FUN_ram_0006ac34(uint param_1,undefined4 param_2,uint param_3)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if ((DAT_ram_01029d98 == 0) && ((param_3 & 0xffff) + (param_1 & 0xffff) < 0x401)) {
    DAT_ram_01029d8a = 1;
    FUN_ram_0006bd4a(param_1 & 0xffff,param_2,param_3 & 0xffff);
    DAT_ram_01029d8a = 0;
    uVar1 = 1;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0006ac34  add -0x4,sp
ram:0006ac36  st.w lp,0x0[sp]
ram:0006ac3a  mov r6,r10
ram:0006ac3c  zxh r10
ram:0006ac3e  mov r7,r9
ram:0006ac40  mov r8,r11
ram:0006ac42  zxh r11
ram:0006ac44  mov 0x0,r12
ram:0006ac46  movhi 0x103,r0,r17
ram:0006ac4a  ld.w -0x6268[r17],r17
ram:0006ac4e  cmp r0,r17
ram:0006ac50  bne 0x0006ac80
ram:0006ac52  mov r10,r16
ram:0006ac54  mov r11,r15
ram:0006ac56  mov r15,r14
ram:0006ac58  add r16,r14
ram:0006ac5a  addi -0x400,r14,r0
ram:0006ac5e  bgt 0x0006ac80
ram:0006ac60  mov 0x1,r13
ram:0006ac62  movhi 0x103,r0,r1
ram:0006ac66  st.b r13,-0x6276[r1]
ram:0006ac6a  mov r10,r12
ram:0006ac6c  mov r12,r6
ram:0006ac6e  mov r9,r7
ram:0006ac70  mov r11,r8
ram:0006ac72  jarl 0x0006bd4a,lp
ram:0006ac76  movhi 0x103,r0,r1
ram:0006ac7a  st.b r0,-0x6276[r1]
ram:0006ac7e  mov 0x1,r12
ram:0006ac80  LAB_ram_0006ac80: mov r12,r10
ram:0006ac82  mov r10,r11
ram:0006ac84  zxb r11
ram:0006ac86  mov r11,r10
ram:0006ac88  ld.w 0x0[sp],lp
ram:0006ac8c  add 0x4,sp
ram:0006ac8e  jmp [lp]
*/
