// FUN_ram_0003c63c @ ram:0003c63c  (398 bytes)

void FUN_ram_0003c63c(uint param_1,undefined4 *param_2)

{
  if (param_1 < 0x2c) {
    if (param_1 == 3) {
      FUN_ram_0003c560(*param_2);
      return;
    }
    if (param_1 == 0x1a) {
      FUN_ram_0003dbe0(&DAT_ram_010084f0,(uint)(DAT_ram_01044de0 * 1000) / 1000,
                       (DAT_ram_0100024c / 1000) * 1000);
      FUN_ram_0003aa74(0x1a,100,0xe);
      return;
    }
    if (param_1 - 0x26 < 2) {
      DAT_ram_0100024c = DAT_ram_01044de0;
      return;
    }
    if (param_1 - 0x26 == 2) {
      FUN_ram_0003dc2a(&DAT_ram_010084f0,param_2);
      return;
    }
  }
  else if (param_1 < 0x32) {
    if (param_1 == 0x2c) {
      FUN_ram_0003dc46(&DAT_ram_010084f0,param_2);
      return;
    }
    if (param_1 == 0x2e) {
      FUN_ram_0003dc62(&DAT_ram_010084f0,param_2);
      return;
    }
    if (param_1 == 0x30) {
LAB_ram_0003c700:
      FUN_ram_0003da84(&DAT_ram_010084f0,*(undefined1 *)param_2);
      return;
    }
  }
  else {
    if (param_1 == 0x32) {
      FUN_ram_0002ed06(DAT_ram_010084e0,2);
      log_printf("Display Priority Request\n");
      FUN_ram_0003d00a(&DAT_ram_010084f0,param_2);
      return;
    }
    if (param_1 == 0x36) {
      FUN_ram_0003db0a(&DAT_ram_010084f0);
      return;
    }
    if (param_1 == 0x98) goto LAB_ram_0003c700;
  }
  FUN_ram_0002ed06(DAT_ram_010084e0,1);
  log_printf("Unrecognised message 0x%x!\n",param_1);
  return;
}


/* ---- disassembly ----
ram:0003c63c  add -0xc,sp
ram:0003c63e  st.w lp,0x8[sp]
ram:0003c642  st.w r28,0x4[sp]
ram:0003c646  st.w r29,0x0[sp]
ram:0003c64a  mov r6,r28
ram:0003c64c  mov r7,r29
ram:0003c64e  mov r28,r10
ram:0003c650  movea 0x2c,r0,r18
ram:0003c654  cmp r18,r10
ram:0003c656  bnc 0x0003c676
ram:0003c658  cmp 0x3,r10
ram:0003c65a  be 0x0003c712
ram:0003c65c  movea 0x1a,r0,r18
ram:0003c660  cmp r18,r10
ram:0003c662  be 0x0003c71c
ram:0003c664  addi -0x26,r10,r10
ram:0003c668  cmp 0x2,r10
ram:0003c66a  bc 0x0003c6e2
ram:0003c66c  bne 0x0003c672
ram:0003c66e  jr 0x0003c776
ram:0003c672  LAB_ram_0003c672: jr 0x0003c7a0
ram:0003c676  LAB_ram_0003c676: movea 0x32,r0,r18
ram:0003c67a  cmp r18,r10
ram:0003c67c  bnc 0x0003c6a2
ram:0003c67e  movea 0x2c,r0,r18
ram:0003c682  cmp r18,r10
ram:0003c684  bne 0x0003c68a
ram:0003c686  jr 0x0003c784
ram:0003c68a  LAB_ram_0003c68a: movea 0x2e,r0,r18
ram:0003c68e  cmp r18,r10
ram:0003c690  bne 0x0003c696
ram:0003c692  jr 0x0003c792
ram:0003c696  LAB_ram_0003c696: movea 0x30,r0,r18
ram:0003c69a  cmp r18,r10
ram:0003c69c  be 0x0003c700
ram:0003c69e  jr 0x0003c7a0
ram:0003c6a2  LAB_ram_0003c6a2: movea 0x32,r0,r18
ram:0003c6a6  cmp r18,r10
ram:0003c6a8  be 0x0003c6bc
ram:0003c6aa  movea 0x36,r0,r18
ram:0003c6ae  cmp r18,r10
ram:0003c6b0  be 0x0003c6f4
ram:0003c6b2  movea 0x98,r0,r18
ram:0003c6b6  cmp r18,r10
ram:0003c6b8  be 0x0003c700
ram:0003c6ba  br 0x0003c7a0
ram:0003c6bc  LAB_ram_0003c6bc: movhi 0x101,r0,r6
ram:0003c6c0  ld.w -0x7b20[r6],r6
ram:0003c6c4  mov 0x2,r7
ram:0003c6c6  jarl 0x0002ed06,lp
ram:0003c6ca  mov 0xc9ec4,r6
ram:0003c6d0  jarl 0x0002ed62,lp
ram:0003c6d4  mov r29,r7
ram:0003c6d6  mov 0x10084f0,r6
ram:0003c6dc  jarl 0x0003d00a,lp
ram:0003c6e0  br 0x0003c7ba
ram:0003c6e2  LAB_ram_0003c6e2: movhi 0x104,r0,r17
ram:0003c6e6  ld.w 0x4de0[r17],r17
ram:0003c6ea  movhi 0x100,r0,r1
ram:0003c6ee  st.w r17,0x24c[r1]
ram:0003c6f2  br 0x0003c7ba
ram:0003c6f4  LAB_ram_0003c6f4: mov 0x10084f0,r6
ram:0003c6fa  jarl 0x0003db0a,lp
ram:0003c6fe  br 0x0003c7ba
ram:0003c700  LAB_ram_0003c700: ld.bu 0x0[r29],r16
ram:0003c704  mov r16,r7
ram:0003c706  mov 0x10084f0,r6
ram:0003c70c  jarl 0x0003da84,lp
ram:0003c710  br 0x0003c7ba
ram:0003c712  LAB_ram_0003c712: ld.w 0x0[r29],r6
ram:0003c716  jarl 0x0003c560,lp
ram:0003c71a  br 0x0003c7ba
ram:0003c71c  LAB_ram_0003c71c: movhi 0x104,r0,r15
ram:0003c720  ld.w 0x4de0[r15],r15
ram:0003c724  movea 0x3e8,r0,r13
ram:0003c728  mov r13,r14
ram:0003c72a  mulu r15,r14,r0
ram:0003c72e  mov r14,r15
ram:0003c730  mov r15,r12
ram:0003c732  movea 0x3e8,r0,r11
ram:0003c736  divu r11,r12,r0
ram:0003c73a  mov r12,r7
ram:0003c73c  movhi 0x100,r0,r17
ram:0003c740  ld.w 0x24c[r17],r17
ram:0003c744  mov r17,r10
ram:0003c746  movea 0x3e8,r0,r16
ram:0003c74a  divu r16,r10,r0
ram:0003c74e  movea 0x3e8,r0,r13
ram:0003c752  mov r13,r14
ram:0003c754  mulu r10,r14,r0
ram:0003c758  mov r14,r15
ram:0003c75a  mov r15,r8
ram:0003c75c  mov 0x10084f0,r6
ram:0003c762  jarl 0x0003dbe0,lp
ram:0003c766  movea 0x1a,r0,r6
ram:0003c76a  movea 0x64,r0,r7
ram:0003c76e  mov 0xe,r8
ram:0003c770  jarl 0x0003aa74,lp
ram:0003c774  br 0x0003c7ba
ram:0003c776  LAB_ram_0003c776: mov r29,r7
ram:0003c778  mov 0x10084f0,r6
ram:0003c77e  jarl 0x0003dc2a,lp
ram:0003c782  br 0x0003c7ba
ram:0003c784  LAB_ram_0003c784: mov r29,r7
ram:0003c786  mov 0x10084f0,r6
ram:0003c78c  jarl 0x0003dc46,lp
ram:0003c790  br 0x0003c7ba
ram:0003c792  LAB_ram_0003c792: mov r29,r7
ram:0003c794  mov 0x10084f0,r6
ram:0003c79a  jarl 0x0003dc62,lp
ram:0003c79e  br 0x0003c7ba
ram:0003c7a0  LAB_ram_0003c7a0: movhi 0x101,r0,r6
ram:0003c7a4  ld.w -0x7b20[r6],r6
ram:0003c7a8  mov 0x1,r7
ram:0003c7aa  jarl 0x0002ed06,lp
ram:0003c7ae  mov r28,r7
ram:0003c7b0  mov 0xc9ea8,r6
ram:0003c7b6  jarl 0x0002ed62,lp
ram:0003c7ba  LAB_ram_0003c7ba: ld.w 0x8[sp],lp
ram:0003c7be  ld.w 0x0[sp],r29
ram:0003c7c2  ld.w 0x4[sp],r28
ram:0003c7c6  add 0xc,sp
ram:0003c7c8  jmp [lp]
*/
