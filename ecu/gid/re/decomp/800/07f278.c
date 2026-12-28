// FUN_ram_0007f278 @ ram:0007f278  (292 bytes)

void FUN_ram_0007f278(int *param_1)

{
  int iVar1;
  
  if (((uint)param_1[3] <= DAT_ram_01044de0) && (iVar1 = FUN_ram_0007f640(param_1), iVar1 != 0)) {
    if (param_1[4] == 1) {
      iVar1 = FUN_ram_0007b906(param_1 + 5);
      if (iVar1 != 0) {
        *param_1 = *param_1 + 1;
        FUN_ram_0007f628(param_1,param_1);
        FUN_ram_0002ed1a(0xf,8);
        log_printf("Timer mode 1: %d",*param_1);
      }
      if ((char)param_1[7] != '\0') {
        param_1[1] = param_1[1] + 1;
        FUN_ram_0002ed1a(0xf,8);
        log_printf("Timer mode 2: %d",param_1[1]);
        FUN_ram_0007f628(param_1,param_1 + 1);
      }
      if (((char)param_1[10] == '\0') || (param_1[9] != 1)) {
        param_1[2] = param_1[2] + 1;
      }
      else {
        iVar1 = FUN_ram_000a7474();
        param_1[2] = param_1[2] + (iVar1 - param_1[8]);
      }
      FUN_ram_0002ed1a(0xf,8);
      log_printf("Timer mode 3: %d",param_1[2]);
      *(undefined1 *)(param_1 + 10) = 0;
      FUN_ram_0007f628(param_1,param_1 + 2);
    }
    FUN_ram_0007f54a(param_1);
    param_1[3] = param_1[3] + 1000;
  }
  return;
}


/* ---- disassembly ----
ram:0007f278  add -0x8,sp
ram:0007f27a  st.w lp,0x4[sp]
ram:0007f27e  st.w r29,0x0[sp]
ram:0007f282  mov r6,r29
ram:0007f284  movhi 0x104,r0,r10
ram:0007f288  ld.w 0x4de0[r10],r10
ram:0007f28c  ld.w 0xc[r29],r17
ram:0007f290  cmp r17,r10
ram:0007f292  bnc 0x0007f298
ram:0007f294  jr 0x0007f390
ram:0007f298  LAB_ram_0007f298: mov r29,r6
ram:0007f29a  jarl 0x0007f640,lp
ram:0007f29e  cmp r0,r10
ram:0007f2a0  be 0x0007f390
ram:0007f2a2  ld.w 0x10[r29],r16
ram:0007f2a6  cmp 0x1,r16
ram:0007f2a8  bne 0x0007f37e
ram:0007f2aa  movea 0x14,r29,r6
ram:0007f2ae  jarl 0x0007b906,lp
ram:0007f2b2  cmp r0,r10
ram:0007f2b4  bnh 0x0007f2de
ram:0007f2b6  ld.w 0x0[r29],r15
ram:0007f2ba  add 0x1,r15
ram:0007f2bc  st.w r15,0x0[r29]
ram:0007f2c0  mov r29,r6
ram:0007f2c2  mov r29,r7
ram:0007f2c4  jarl 0x0007f628,lp
ram:0007f2c8  mov 0xf,r6
ram:0007f2ca  mov 0x8,r7
ram:0007f2cc  jarl 0x0002ed1a,lp
ram:0007f2d0  ld.w 0x0[r29],r7
ram:0007f2d4  mov 0xd5bcc,r6
ram:0007f2da  jarl 0x0002ed62,lp
ram:0007f2de  LAB_ram_0007f2de: ld.bu 0x1c[r29],r14
ram:0007f2e2  cmp r0,r14
ram:0007f2e4  be 0x0007f31a
ram:0007f2e6  addi 0x4,r29,r13
ram:0007f2ea  ld.w 0x0[r13],r12
ram:0007f2ee  add 0x1,r12
ram:0007f2f0  st.w r12,0x0[r13]
ram:0007f2f4  mov 0xf,r6
ram:0007f2f6  mov 0x8,r7
ram:0007f2f8  jarl 0x0002ed1a,lp
ram:0007f2fc  addi 0x4,r29,r11
ram:0007f300  ld.w 0x0[r11],r7
ram:0007f304  mov 0xd5be0,r6
ram:0007f30a  jarl 0x0002ed62,lp
ram:0007f30e  mov r29,r6
ram:0007f310  addi 0x4,r29,r10
ram:0007f314  mov r10,r7
ram:0007f316  jarl 0x0007f628,lp
ram:0007f31a  LAB_ram_0007f31a: ld.bu 0x28[r29],r17
ram:0007f31e  cmp r0,r17
ram:0007f320  be 0x0007f346
ram:0007f322  ld.w 0x24[r29],r16
ram:0007f326  cmp 0x1,r16
ram:0007f328  bne 0x0007f346
ram:0007f32a  jarl 0x000a7474,lp
ram:0007f32e  ld.w 0x20[r29],r14
ram:0007f332  mov r10,r15
ram:0007f334  sub r14,r15
ram:0007f336  addi 0x8,r29,r13
ram:0007f33a  ld.w 0x0[r13],r12
ram:0007f33e  add r15,r12
ram:0007f340  st.w r12,0x0[r13]
ram:0007f344  br 0x0007f354
ram:0007f346  LAB_ram_0007f346: addi 0x8,r29,r11
ram:0007f34a  ld.w 0x0[r11],r10
ram:0007f34e  add 0x1,r10
ram:0007f350  st.w r10,0x0[r11]
ram:0007f354  LAB_ram_0007f354: mov 0xf,r6
ram:0007f356  mov 0x8,r7
ram:0007f358  jarl 0x0002ed1a,lp
ram:0007f35c  addi 0x8,r29,r17
ram:0007f360  ld.w 0x0[r17],r7
ram:0007f364  mov 0xd5bf4,r6
ram:0007f36a  jarl 0x0002ed62,lp
ram:0007f36e  st.b r0,0x28[r29]
ram:0007f372  mov r29,r6
ram:0007f374  addi 0x8,r29,r16
ram:0007f378  mov r16,r7
ram:0007f37a  jarl 0x0007f628,lp
ram:0007f37e  LAB_ram_0007f37e: mov r29,r6
ram:0007f380  jarl 0x0007f54a,lp
ram:0007f384  ld.w 0xc[r29],r15
ram:0007f388  addi 0x3e8,r15,r15
ram:0007f38c  st.w r15,0xc[r29]
ram:0007f390  LAB_ram_0007f390: ld.w 0x4[sp],lp
ram:0007f394  ld.w 0x0[sp],r29
ram:0007f398  add 0x8,sp
ram:0007f39a  jmp [lp]
*/
