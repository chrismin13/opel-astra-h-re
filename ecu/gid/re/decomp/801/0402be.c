// FUN_ram_000402be @ ram:000402be  (98 bytes)

undefined4 FUN_ram_000402be(undefined4 param_1,undefined1 *param_2,undefined4 param_3,char param_4)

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
ram:000402be  zxb r9
ram:000402c0  mov r9,r17
ram:000402c2  cmp r0,r17
ram:000402c4  be 0x000402cc
ram:000402c6  movea 0x31,r0,r11
ram:000402ca  br 0x0004031c
ram:000402cc  LAB_ram_000402cc: movhi 0x1,r0,r16
ram:000402d0  ld.bu -0x7a40[r16],r16
ram:000402d4  st.b r16,0x0[r7]
ram:000402d8  addi 0x1,r7,r15
ram:000402dc  mov 0x85c0,r13
ram:000402e2  addi 0x1,r13,r14
ram:000402e6  ld.bu 0x0[r14],r12
ram:000402ea  st.b r12,0x0[r15]
ram:000402ee  addi 0x2,r7,r11
ram:000402f2  mov 0x85c0,r17
ram:000402f8  addi 0x2,r17,r10
ram:000402fc  ld.bu 0x0[r10],r16
ram:00040300  st.b r16,0x0[r11]
ram:00040304  addi 0x3,r7,r15
ram:00040308  mov 0x85c0,r13
ram:0004030e  addi 0x3,r13,r14
ram:00040312  ld.bu 0x0[r14],r12
ram:00040316  st.b r12,0x0[r15]
ram:0004031a  mov 0x0,r11
ram:0004031c  LAB_ram_0004031c: mov r11,r10
ram:0004031e  jmp [lp]
*/
