// FUN_ram_0009d284 @ ram:0009d284  (174 bytes)

undefined1 FUN_ram_0009d284(int param_1,byte param_2)

{
  undefined1 uVar1;
  undefined4 uVar2;
  
  if (param_2 == 0) {
    FUN_ram_0009d340(param_1);
    FUN_ram_0008e788(*(undefined4 *)(param_1 + 4),0x140);
    FUN_ram_0008eb4c(*(undefined4 *)(param_1 + 4),0);
    uVar1 = 1;
  }
  else if (param_2 == 0xfe) {
    FUN_ram_0009d340(param_1);
    uVar1 = 1;
  }
  else {
    if (5 < param_2) {
      if (param_2 == 6) {
        uVar2 = FUN_ram_0009f62e();
        FUN_ram_0009f9b0(uVar2,2);
        return 1;
      }
      if (param_2 < 8) {
        uVar2 = FUN_ram_0009f62e();
        FUN_ram_0009f9b0(uVar2,0);
        return 1;
      }
      if (param_2 == 8) {
        uVar2 = FUN_ram_0009f62e();
        FUN_ram_0009f9b0(uVar2,1);
        return 1;
      }
    }
    uVar1 = FUN_ram_0008f572(param_1,param_2);
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0009d284  add -0xc,sp
ram:0009d286  st.w lp,0x8[sp]
ram:0009d28a  st.w r28,0x4[sp]
ram:0009d28e  st.w r29,0x0[sp]
ram:0009d292  mov r6,r29
ram:0009d294  mov r7,r10
ram:0009d296  zxb r10
ram:0009d298  mov 0x1,r28
ram:0009d29a  mov r10,r17
ram:0009d29c  cmp r0,r17
ram:0009d29e  bne 0x0009d2c0
ram:0009d2a0  mov r29,r6
ram:0009d2a2  jarl 0x0009d340,lp
ram:0009d2a6  ld.w 0x4[r29],r6
ram:0009d2aa  movea 0x140,r0,r7
ram:0009d2ae  jarl 0x0008e788,lp
ram:0009d2b2  ld.w 0x4[r29],r6
ram:0009d2b6  mov 0x0,r7
ram:0009d2b8  jarl 0x0008eb4c,lp
ram:0009d2bc  mov 0x1,r11
ram:0009d2be  br 0x0009d320
ram:0009d2c0  LAB_ram_0009d2c0: mov r10,r16
ram:0009d2c2  addi -0xfe,r16,r0
ram:0009d2c6  bne 0x0009d2d2
ram:0009d2c8  mov r29,r6
ram:0009d2ca  jarl 0x0009d340,lp
ram:0009d2ce  mov 0x1,r11
ram:0009d2d0  br 0x0009d320
ram:0009d2d2  LAB_ram_0009d2d2: mov r10,r11
ram:0009d2d4  cmp 0x6,r11
ram:0009d2d6  bc 0x0009d30c
ram:0009d2d8  be 0x0009d2e2
ram:0009d2da  cmp 0x8,r11
ram:0009d2dc  bc 0x0009d2f0
ram:0009d2de  be 0x0009d2fe
ram:0009d2e0  br 0x0009d30c
ram:0009d2e2  LAB_ram_0009d2e2: jarl 0x0009f62e,lp
ram:0009d2e6  mov r10,r6
ram:0009d2e8  mov 0x2,r7
ram:0009d2ea  jarl 0x0009f9b0,lp
ram:0009d2ee  br 0x0009d31a
ram:0009d2f0  LAB_ram_0009d2f0: jarl 0x0009f62e,lp
ram:0009d2f4  mov r10,r6
ram:0009d2f6  mov 0x0,r7
ram:0009d2f8  jarl 0x0009f9b0,lp
ram:0009d2fc  br 0x0009d31a
ram:0009d2fe  LAB_ram_0009d2fe: jarl 0x0009f62e,lp
ram:0009d302  mov r10,r6
ram:0009d304  mov 0x1,r7
ram:0009d306  jarl 0x0009f9b0,lp
ram:0009d30a  br 0x0009d31a
ram:0009d30c  LAB_ram_0009d30c: mov r29,r6
ram:0009d30e  mov r10,r15
ram:0009d310  mov r15,r7
ram:0009d312  jarl 0x0008f572,lp
ram:0009d316  mov r10,r11
ram:0009d318  mov r11,r28
ram:0009d31a  LAB_ram_0009d31a: mov r28,r14
ram:0009d31c  mov r14,r11
ram:0009d31e  zxb r11
ram:0009d320  LAB_ram_0009d320: mov r11,r10
ram:0009d322  ld.w 0x8[sp],lp
ram:0009d326  ld.w 0x0[sp],r29
ram:0009d32a  ld.w 0x4[sp],r28
ram:0009d32e  add 0xc,sp
ram:0009d330  jmp [lp]
*/
