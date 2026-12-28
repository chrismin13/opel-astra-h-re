// FUN_ram_00033312 @ ram:00033312  (144 bytes)

void FUN_ram_00033312(int param_1,undefined1 param_2,char param_3)

{
  int iVar1;
  
  *(undefined1 *)(param_1 + 0xc) = param_2;
  if (param_3 != '\0') {
    *(undefined1 *)(param_1 + 0xb) = 0;
  }
  if (*(char *)(param_1 + 0xc) == '\0') {
    FUN_ram_0003a9fe(0xe2,6);
  }
  else {
    FUN_ram_0003a9fe(0xe2,6);
    iVar1 = FUN_ram_00036640(&DAT_ram_01003f70);
    if (iVar1 == 0) {
      *(undefined1 *)(param_1 + 0xc) = 0;
    }
    else if (iVar1 == 0xff) {
      *(undefined1 *)(param_1 + 0xb) = 1;
    }
    else {
      *(undefined1 *)(param_1 + 0xb) = 1;
      FUN_ram_0003a7de(0xe2,iVar1 * 500,6);
    }
  }
  FUN_ram_0003a3a2(0xe5,0,0);
  return;
}


/* ---- disassembly ----
ram:00033312  add -0x8,sp
ram:00033314  st.w lp,0x4[sp]
ram:00033318  st.w r29,0x0[sp]
ram:0003331c  mov r6,r29
ram:0003331e  zxb r7
ram:00033320  zxb r8
ram:00033322  st.b r7,0xc[r29]
ram:00033326  mov r8,r17
ram:00033328  cmp r0,r17
ram:0003332a  be 0x00033330
ram:0003332c  st.b r0,0xb[r29]
ram:00033330  LAB_ram_00033330: ld.bu 0xc[r29],r16
ram:00033334  cmp r0,r16
ram:00033336  bne 0x00033344
ram:00033338  movea 0xe2,r0,r6
ram:0003333c  mov 0x6,r7
ram:0003333e  jarl 0x0003a9fe,lp
ram:00033342  br 0x0003338a
ram:00033344  LAB_ram_00033344: movea 0xe2,r0,r6
ram:00033348  mov 0x6,r7
ram:0003334a  jarl 0x0003a9fe,lp
ram:0003334e  mov 0x1003f70,r6
ram:00033354  jarl 0x00036640,lp
ram:00033358  mov r10,r15
ram:0003335a  cmp r0,r15
ram:0003335c  bne 0x00033364
ram:0003335e  st.b r0,0xc[r29]
ram:00033362  br 0x0003338a
ram:00033364  LAB_ram_00033364: mov r10,r14
ram:00033366  addi -0xff,r14,r0
ram:0003336a  bne 0x00033374
ram:0003336c  mov 0x1,r13
ram:0003336e  st.b r13,0xb[r29]
ram:00033372  br 0x0003338a
ram:00033374  LAB_ram_00033374: mov 0x1,r12
ram:00033376  st.b r12,0xb[r29]
ram:0003337a  mulhi 0x1f4,r10,r11
ram:0003337e  mov r11,r7
ram:00033380  movea 0xe2,r0,r6
ram:00033384  mov 0x6,r8
ram:00033386  jarl 0x0003a7de,lp
ram:0003338a  LAB_ram_0003338a: movea 0xe5,r0,r6
ram:0003338e  mov 0x0,r7
ram:00033390  mov 0x0,r8
ram:00033392  jarl 0x0003a3a2,lp
ram:00033396  ld.w 0x4[sp],lp
ram:0003339a  ld.w 0x0[sp],r29
ram:0003339e  add 0x8,sp
ram:000333a0  jmp [lp]
*/
