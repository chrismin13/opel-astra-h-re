// FUN_ram_000711e2 @ ram:000711e2  (284 bytes)

void FUN_ram_000711e2(int param_1,int param_2,undefined4 param_3)

{
  undefined1 uStack_13;
  undefined1 uStack_12;
  undefined1 uStack_11;
  
  uStack_13 = 0;
  uStack_12 = 0;
  uStack_11 = 0;
  FUN_ram_000ab8e0(&uStack_13,&uStack_12,&uStack_11);
  if (param_2 == 0) {
    FUN_ram_0002ea78(0xf,1);
    log_printf("Time: %d:%d:%d BCFunc: %d BCId: %d Msg: %s\n",uStack_13,uStack_12,uStack_11,
               *(undefined4 *)(param_1 + 0x44),*(undefined4 *)(param_1 + 8),param_3);
  }
  else if (param_2 == 1) {
    FUN_ram_0002ea78(0xf,2);
    log_printf("Time: %d:%d:%d BCFunc: %d BCId: %d Msg: %s\n",uStack_13,uStack_12,uStack_11,
               *(undefined4 *)(param_1 + 0x44),*(undefined4 *)(param_1 + 8),param_3);
  }
  else if (param_2 == 2) {
    FUN_ram_0002ea78(0xf,8);
    log_printf("Time: %d:%d:%d BCFunc: %d BCId: %d Msg: %s\n",uStack_13,uStack_12,uStack_11,
               *(undefined4 *)(param_1 + 0x44),*(undefined4 *)(param_1 + 8),param_3);
  }
  else {
    FUN_ram_0002ea78(0xf,2);
    log_printf("Log level unknown. Msg: %s\n",param_3);
  }
  return;
}


/* ---- disassembly ----
ram:000711e2  addi -0x20,sp,sp
ram:000711e6  st.w lp,0x1c[sp]
ram:000711ea  st.w r27,0x18[sp]
ram:000711ee  st.w r28,0x14[sp]
ram:000711f2  st.w r29,0x10[sp]
ram:000711f6  mov r6,r29
ram:000711f8  mov r7,r27
ram:000711fa  mov r8,r28
ram:000711fc  st.b r0,0xd[sp]
ram:00071200  st.b r0,0xe[sp]
ram:00071204  st.b r0,0xf[sp]
ram:00071208  movea 0xd,sp,r6
ram:0007120c  movea 0xe,sp,r7
ram:00071210  movea 0xf,sp,r8
ram:00071214  jarl 0x000ab8e0,lp
ram:00071218  mov r27,r10
ram:0007121a  cmp 0x1,r10
ram:0007121c  bc 0x00071226
ram:0007121e  be 0x00071260
ram:00071220  cmp 0x2,r10
ram:00071222  be 0x0007129a
ram:00071224  br 0x000712d4
ram:00071226  LAB_ram_00071226: mov 0xf,r6
ram:00071228  mov 0x1,r7
ram:0007122a  jarl 0x0002ea78,lp
ram:0007122e  ld.bu 0xd[sp],r17
ram:00071232  mov r17,r7
ram:00071234  ld.bu 0xe[sp],r16
ram:00071238  mov r16,r8
ram:0007123a  ld.bu 0xf[sp],r15
ram:0007123e  mov r15,r9
ram:00071240  ld.w 0x44[r29],r14
ram:00071244  st.w r14,0x0[sp]
ram:00071248  ld.w 0x8[r29],r13
ram:0007124c  st.w r13,0x4[sp]
ram:00071250  st.w r28,0x8[sp]
ram:00071254  mov 0xd4398,r6
ram:0007125a  jarl 0x0002eac0,lp
ram:0007125e  br 0x000712e8
ram:00071260  LAB_ram_00071260: mov 0xf,r6
ram:00071262  mov 0x2,r7
ram:00071264  jarl 0x0002ea78,lp
ram:00071268  ld.bu 0xd[sp],r12
ram:0007126c  mov r12,r7
ram:0007126e  ld.bu 0xe[sp],r11
ram:00071272  mov r11,r8
ram:00071274  ld.bu 0xf[sp],r10
ram:00071278  mov r10,r9
ram:0007127a  ld.w 0x44[r29],r17
ram:0007127e  st.w r17,0x0[sp]
ram:00071282  ld.w 0x8[r29],r16
ram:00071286  st.w r16,0x4[sp]
ram:0007128a  st.w r28,0x8[sp]
ram:0007128e  mov 0xd4398,r6
ram:00071294  jarl 0x0002eac0,lp
ram:00071298  br 0x000712e8
ram:0007129a  LAB_ram_0007129a: mov 0xf,r6
ram:0007129c  mov 0x8,r7
ram:0007129e  jarl 0x0002ea78,lp
ram:000712a2  ld.bu 0xd[sp],r15
ram:000712a6  mov r15,r7
ram:000712a8  ld.bu 0xe[sp],r14
ram:000712ac  mov r14,r8
ram:000712ae  ld.bu 0xf[sp],r13
ram:000712b2  mov r13,r9
ram:000712b4  ld.w 0x44[r29],r12
ram:000712b8  st.w r12,0x0[sp]
ram:000712bc  ld.w 0x8[r29],r11
ram:000712c0  st.w r11,0x4[sp]
ram:000712c4  st.w r28,0x8[sp]
ram:000712c8  mov 0xd4398,r6
ram:000712ce  jarl 0x0002eac0,lp
ram:000712d2  br 0x000712e8
ram:000712d4  LAB_ram_000712d4: mov 0xf,r6
ram:000712d6  mov 0x2,r7
ram:000712d8  jarl 0x0002ea78,lp
ram:000712dc  mov r28,r7
ram:000712de  mov 0xd43c4,r6
ram:000712e4  jarl 0x0002eac0,lp
ram:000712e8  LAB_ram_000712e8: ld.w 0x1c[sp],lp
ram:000712ec  ld.w 0x10[sp],r29
ram:000712f0  ld.w 0x14[sp],r28
ram:000712f4  ld.w 0x18[sp],r27
ram:000712f8  addi 0x20,sp,sp
ram:000712fc  jmp [lp]
*/
