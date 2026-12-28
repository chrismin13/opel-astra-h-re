// FUN_ram_00071126 @ ram:00071126  (284 bytes)

void FUN_ram_00071126(int param_1,int param_2,undefined4 param_3)

{
  undefined1 uStack_13;
  undefined1 uStack_12;
  undefined1 uStack_11;
  
  uStack_13 = 0;
  uStack_12 = 0;
  uStack_11 = 0;
  FUN_ram_000aaa22(&uStack_13,&uStack_12,&uStack_11);
  if (param_2 == 0) {
    FUN_ram_0002ed1a(0xf,1);
    log_printf("Time: %d:%d:%d BCFunc: %d BCId: %d Msg: %s\n",uStack_13,uStack_12,uStack_11,
               *(undefined4 *)(param_1 + 0x44),*(undefined4 *)(param_1 + 8),param_3);
  }
  else if (param_2 == 1) {
    FUN_ram_0002ed1a(0xf,2);
    log_printf("Time: %d:%d:%d BCFunc: %d BCId: %d Msg: %s\n",uStack_13,uStack_12,uStack_11,
               *(undefined4 *)(param_1 + 0x44),*(undefined4 *)(param_1 + 8),param_3);
  }
  else if (param_2 == 2) {
    FUN_ram_0002ed1a(0xf,8);
    log_printf("Time: %d:%d:%d BCFunc: %d BCId: %d Msg: %s\n",uStack_13,uStack_12,uStack_11,
               *(undefined4 *)(param_1 + 0x44),*(undefined4 *)(param_1 + 8),param_3);
  }
  else {
    FUN_ram_0002ed1a(0xf,2);
    log_printf("Log level unknown. Msg: %s\n",param_3);
  }
  return;
}


/* ---- disassembly ----
ram:00071126  addi -0x20,sp,sp
ram:0007112a  st.w lp,0x1c[sp]
ram:0007112e  st.w r27,0x18[sp]
ram:00071132  st.w r28,0x14[sp]
ram:00071136  st.w r29,0x10[sp]
ram:0007113a  mov r6,r29
ram:0007113c  mov r7,r27
ram:0007113e  mov r8,r28
ram:00071140  st.b r0,0xd[sp]
ram:00071144  st.b r0,0xe[sp]
ram:00071148  st.b r0,0xf[sp]
ram:0007114c  movea 0xd,sp,r6
ram:00071150  movea 0xe,sp,r7
ram:00071154  movea 0xf,sp,r8
ram:00071158  jarl 0x000aaa22,lp
ram:0007115c  mov r27,r10
ram:0007115e  cmp 0x1,r10
ram:00071160  bc 0x0007116a
ram:00071162  be 0x000711a4
ram:00071164  cmp 0x2,r10
ram:00071166  be 0x000711de
ram:00071168  br 0x00071218
ram:0007116a  LAB_ram_0007116a: mov 0xf,r6
ram:0007116c  mov 0x1,r7
ram:0007116e  jarl 0x0002ed1a,lp
ram:00071172  ld.bu 0xd[sp],r17
ram:00071176  mov r17,r7
ram:00071178  ld.bu 0xe[sp],r16
ram:0007117c  mov r16,r8
ram:0007117e  ld.bu 0xf[sp],r15
ram:00071182  mov r15,r9
ram:00071184  ld.w 0x44[r29],r14
ram:00071188  st.w r14,0x0[sp]
ram:0007118c  ld.w 0x8[r29],r13
ram:00071190  st.w r13,0x4[sp]
ram:00071194  st.w r28,0x8[sp]
ram:00071198  mov 0xd3290,r6
ram:0007119e  jarl 0x0002ed62,lp
ram:000711a2  br 0x0007122c
ram:000711a4  LAB_ram_000711a4: mov 0xf,r6
ram:000711a6  mov 0x2,r7
ram:000711a8  jarl 0x0002ed1a,lp
ram:000711ac  ld.bu 0xd[sp],r12
ram:000711b0  mov r12,r7
ram:000711b2  ld.bu 0xe[sp],r11
ram:000711b6  mov r11,r8
ram:000711b8  ld.bu 0xf[sp],r10
ram:000711bc  mov r10,r9
ram:000711be  ld.w 0x44[r29],r17
ram:000711c2  st.w r17,0x0[sp]
ram:000711c6  ld.w 0x8[r29],r16
ram:000711ca  st.w r16,0x4[sp]
ram:000711ce  st.w r28,0x8[sp]
ram:000711d2  mov 0xd3290,r6
ram:000711d8  jarl 0x0002ed62,lp
ram:000711dc  br 0x0007122c
ram:000711de  LAB_ram_000711de: mov 0xf,r6
ram:000711e0  mov 0x8,r7
ram:000711e2  jarl 0x0002ed1a,lp
ram:000711e6  ld.bu 0xd[sp],r15
ram:000711ea  mov r15,r7
ram:000711ec  ld.bu 0xe[sp],r14
ram:000711f0  mov r14,r8
ram:000711f2  ld.bu 0xf[sp],r13
ram:000711f6  mov r13,r9
ram:000711f8  ld.w 0x44[r29],r12
ram:000711fc  st.w r12,0x0[sp]
ram:00071200  ld.w 0x8[r29],r11
ram:00071204  st.w r11,0x4[sp]
ram:00071208  st.w r28,0x8[sp]
ram:0007120c  mov 0xd3290,r6
ram:00071212  jarl 0x0002ed62,lp
ram:00071216  br 0x0007122c
ram:00071218  LAB_ram_00071218: mov 0xf,r6
ram:0007121a  mov 0x2,r7
ram:0007121c  jarl 0x0002ed1a,lp
ram:00071220  mov r28,r7
ram:00071222  mov 0xd32bc,r6
ram:00071228  jarl 0x0002ed62,lp
ram:0007122c  LAB_ram_0007122c: ld.w 0x1c[sp],lp
ram:00071230  ld.w 0x10[sp],r29
ram:00071234  ld.w 0x14[sp],r28
ram:00071238  ld.w 0x18[sp],r27
ram:0007123c  addi 0x20,sp,sp
ram:00071240  jmp [lp]
*/
