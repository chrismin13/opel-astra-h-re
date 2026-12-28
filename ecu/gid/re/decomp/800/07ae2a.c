// FUN_ram_0007ae2a @ ram:0007ae2a  (96 bytes)

bool FUN_ram_0007ae2a(undefined4 param_1,undefined2 param_2,byte param_3)

{
  int iVar1;
  byte bStack_d;
  
  bStack_d = 0;
  iVar1 = eeprom_read(param_2,&bStack_d,1);
  return iVar1 != 2 || (param_3 & bStack_d) != 0;
}


/* ---- disassembly ----
ram:0007ae2a  add -0x10,sp
ram:0007ae2c  st.w lp,0xc[sp]
ram:0007ae30  st.w r28,0x8[sp]
ram:0007ae34  st.w r29,0x4[sp]
ram:0007ae38  mov r7,r10
ram:0007ae3a  zxh r10
ram:0007ae3c  mov r8,r29
ram:0007ae3e  zxb r29
ram:0007ae40  st.b r0,0x3[sp]
ram:0007ae44  mov 0x1,r28
ram:0007ae46  mov r10,r17
ram:0007ae48  mov r17,r6
ram:0007ae4a  movea 0x3,sp,r7
ram:0007ae4e  mov 0x1,r8
ram:0007ae50  jarl 0x0006aa30,lp
ram:0007ae54  mov r10,r11
ram:0007ae56  cmp 0x2,r11
ram:0007ae58  bne 0x0007ae70
ram:0007ae5a  ld.bu 0x3[sp],r16
ram:0007ae5e  mov r29,r15
ram:0007ae60  mov r15,r14
ram:0007ae62  and r16,r14
ram:0007ae64  cmp r0,r14
ram:0007ae66  be 0x0007ae6c
ram:0007ae68  mov 0x1,r11
ram:0007ae6a  br 0x0007ae6e
ram:0007ae6c  LAB_ram_0007ae6c: mov 0x0,r11
ram:0007ae6e  LAB_ram_0007ae6e: mov r11,r28
ram:0007ae70  LAB_ram_0007ae70: mov r28,r13
ram:0007ae72  mov r13,r11
ram:0007ae74  zxb r11
ram:0007ae76  mov r11,r10
ram:0007ae78  ld.w 0xc[sp],lp
ram:0007ae7c  ld.w 0x4[sp],r29
ram:0007ae80  ld.w 0x8[sp],r28
ram:0007ae84  addi 0x10,sp,sp
ram:0007ae88  jmp [lp]
*/
