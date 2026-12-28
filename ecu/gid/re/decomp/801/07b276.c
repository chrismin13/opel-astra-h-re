// FUN_ram_0007b276 @ ram:0007b276  (86 bytes)

undefined1 FUN_ram_0007b276(undefined4 param_1,char param_2,undefined1 param_3,char param_4)

{
  undefined1 uVar1;
  undefined4 uVar2;
  
  if ((param_2 == '\0') && ((param_4 == '\0' || (param_4 == -2)))) {
    uVar2 = FUN_ram_00073590();
    FuBC_request_main_page(uVar2);
    uVar1 = 1;
  }
  else {
    uVar1 = FUN_ram_0008eb98(param_1,param_2,param_3,param_4);
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0007b276  add -0x4,sp
ram:0007b278  st.w lp,0x0[sp]
ram:0007b27c  mov r6,r13
ram:0007b27e  mov r7,r11
ram:0007b280  zxb r11
ram:0007b282  mov r8,r12
ram:0007b284  zxb r12
ram:0007b286  mov r9,r10
ram:0007b288  zxb r10
ram:0007b28a  mov r11,r17
ram:0007b28c  cmp r0,r17
ram:0007b28e  bne 0x0007b2ac
ram:0007b290  mov r10,r16
ram:0007b292  cmp r0,r16
ram:0007b294  be 0x0007b29e
ram:0007b296  mov r10,r15
ram:0007b298  addi -0xfe,r15,r0
ram:0007b29c  bne 0x0007b2ac
ram:0007b29e  LAB_ram_0007b29e: jarl 0x00073590,lp
ram:0007b2a2  mov r10,r6
ram:0007b2a4  jarl 0x00074aa2,lp
ram:0007b2a8  mov 0x1,r11
ram:0007b2aa  br 0x0007b2c2
ram:0007b2ac  LAB_ram_0007b2ac: mov r13,r6
ram:0007b2ae  mov r11,r14
ram:0007b2b0  mov r14,r7
ram:0007b2b2  mov r12,r13
ram:0007b2b4  mov r13,r8
ram:0007b2b6  mov r10,r12
ram:0007b2b8  mov r12,r9
ram:0007b2ba  jarl 0x0008eb98,lp
ram:0007b2be  mov r10,r11
ram:0007b2c0  zxb r11
ram:0007b2c2  LAB_ram_0007b2c2: mov r11,r10
ram:0007b2c4  ld.w 0x0[sp],lp
ram:0007b2c8  add 0x4,sp
ram:0007b2ca  jmp [lp]
*/
