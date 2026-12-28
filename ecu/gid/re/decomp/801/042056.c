// FUN_ram_00042056 @ ram:00042056  (98 bytes)

undefined4 FUN_ram_00042056(undefined4 param_1,undefined1 *param_2,undefined4 param_3,char param_4)

{
  undefined4 uVar1;
  
  if (param_4 == '\0') {
    *param_2 = DAT_ram_000085c0;
    param_2[1] = DAT_ram_000085c1;
    param_2[2] = DAT_ram_000085c2;
    param_2[3] = DAT_ram_000085c3;
    uVar1 = 0;
  }
  else {
    uVar1 = 0x31;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:00042056  zxb r9
ram:00042058  mov r9,r17
ram:0004205a  cmp r0,r17
ram:0004205c  be 0x00042064
ram:0004205e  movea 0x31,r0,r11
ram:00042062  br 0x000420b4
ram:00042064  LAB_ram_00042064: movhi 0x1,r0,r16
ram:00042068  ld.bu -0x7a40[r16],r16
ram:0004206c  st.b r16,0x0[r7]
ram:00042070  addi 0x1,r7,r15
ram:00042074  mov 0x85c0,r13
ram:0004207a  addi 0x1,r13,r14
ram:0004207e  ld.bu 0x0[r14],r12
ram:00042082  st.b r12,0x0[r15]
ram:00042086  addi 0x2,r7,r11
ram:0004208a  mov 0x85c0,r17
ram:00042090  addi 0x2,r17,r10
ram:00042094  ld.bu 0x0[r10],r16
ram:00042098  st.b r16,0x0[r11]
ram:0004209c  addi 0x3,r7,r15
ram:000420a0  mov 0x85c0,r13
ram:000420a6  addi 0x3,r13,r14
ram:000420aa  ld.bu 0x0[r14],r12
ram:000420ae  st.b r12,0x0[r15]
ram:000420b2  mov 0x0,r11
ram:000420b4  LAB_ram_000420b4: mov r11,r10
ram:000420b6  jmp [lp]
*/
