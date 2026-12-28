// FUN_ram_00042062 @ ram:00042062  (184 bytes)

undefined4 FUN_ram_00042062(undefined4 param_1,undefined1 *param_2,undefined4 param_3,char param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined1 uStack_e;
  undefined1 local_d;
  
  uVar3 = 0;
  if (param_4 == '\0') {
    iVar1 = eeprom_read(0x114,&uStack_e,2);
    if (iVar1 == 0) {
      uVar3 = 0x22;
    }
    *param_2 = uStack_e;
    param_2[1] = local_d;
    param_2[2] = 0x2e;
    uVar2 = FUN_ram_000a4d40();
    param_2[3] = (char)((uVar2 / 10) % 10) + '0';
    param_2[4] = (char)((int)uVar2 % 10) + '0';
  }
  else {
    uVar3 = 0x31;
  }
  return uVar3;
}


/* ---- disassembly ----
ram:00042062  add -0x10,sp
ram:00042064  st.w lp,0xc[sp]
ram:00042068  st.w r28,0x8[sp]
ram:0004206c  st.w r29,0x4[sp]
ram:00042070  mov r7,r29
ram:00042072  zxb r9
ram:00042074  mov 0x0,r28
ram:00042076  mov r9,r17
ram:00042078  cmp r0,r17
ram:0004207a  be 0x00042082
ram:0004207c  movea 0x31,r0,r28
ram:00042080  br 0x00042100
ram:00042082  LAB_ram_00042082: movea 0x114,r0,r6
ram:00042086  movea 0x2,sp,r7
ram:0004208a  mov 0x2,r8
ram:0004208c  jarl 0x0006aa30,lp
ram:00042090  cmp r0,r10
ram:00042092  bne 0x00042098
ram:00042094  movea 0x22,r0,r28
ram:00042098  LAB_ram_00042098: ld.bu 0x2[sp],r16
ram:0004209c  st.b r16,0x0[r29]
ram:000420a0  addi 0x1,r29,r15
ram:000420a4  movea 0x2,sp,r13
ram:000420a8  addi 0x1,r13,r14
ram:000420ac  ld.bu 0x0[r14],r12
ram:000420b0  st.b r12,0x0[r15]
ram:000420b4  addi 0x2,r29,r11
ram:000420b8  movea 0x2e,r0,r10
ram:000420bc  st.b r10,0x0[r11]
ram:000420c0  jarl 0x000a4d40,lp
ram:000420c4  mov r10,r11
ram:000420c6  mov r11,r9
ram:000420c8  addi 0x3,r29,r17
ram:000420cc  mov 0xa,r15
ram:000420ce  mov r9,r14
ram:000420d0  divh r15,r14
ram:000420d2  mov r14,r16
ram:000420d4  mov 0xa,r12
ram:000420d6  mov r16,r11
ram:000420d8  divh r12,r11,r13
ram:000420dc  addi 0x30,r13,r10
ram:000420e0  mov r10,r16
ram:000420e2  zxb r16
ram:000420e4  st.b r16,0x0[r17]
ram:000420e8  addi 0x4,r29,r15
ram:000420ec  mov 0xa,r13
ram:000420ee  mov r9,r12
ram:000420f0  divh r13,r12,r14
ram:000420f4  addi 0x30,r14,r11
ram:000420f8  mov r11,r10
ram:000420fa  zxb r10
ram:000420fc  st.b r10,0x0[r15]
ram:00042100  LAB_ram_00042100: mov r28,r17
ram:00042102  mov r17,r11
ram:00042104  zxb r11
ram:00042106  mov r11,r10
ram:00042108  ld.w 0xc[sp],lp
ram:0004210c  ld.w 0x4[sp],r29
ram:00042110  ld.w 0x8[sp],r28
ram:00042114  addi 0x10,sp,sp
ram:00042118  jmp [lp]
*/
