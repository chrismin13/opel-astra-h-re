// FUN_ram_0008a114 @ ram:0008a114  (130 bytes)

void FUN_ram_0008a114(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 local_c;
  undefined1 uStack_b;
  undefined1 uStack_a;
  undefined1 uStack_9;
  undefined1 uStack_8;
  undefined1 uStack_7;
  undefined1 uStack_6;
  
  uVar1 = FUN_ram_00087a9a();
  FUN_ram_00089fc0(uVar1,1);
  local_c = DAT_ram_000d8734;
  uStack_b = DAT_ram_000d8735;
  uStack_a = DAT_ram_000d8736;
  uStack_9 = DAT_ram_000d8737;
  uStack_8 = DAT_ram_000d8738;
  uStack_7 = DAT_ram_000d8739;
  uStack_6 = DAT_ram_000d873a;
  iVar2 = FUN_ram_0006a736(0xdb,&local_c,7);
  if (iVar2 == 0) {
    FUN_ram_0002ed1a(0x10,2);
    log_printf("Forced clearing of StorageBits in EEPROM failed");
  }
  return;
}


/* ---- disassembly ----
ram:0008a114  add -0xc,sp
ram:0008a116  st.w lp,0x8[sp]
ram:0008a11a  jarl 0x00087a9a,lp
ram:0008a11e  mov r10,r6
ram:0008a120  mov 0x1,r7
ram:0008a122  jarl 0x00089fc0,lp
ram:0008a126  mov 0xd8734,r17
ram:0008a12c  movea 0x0,sp,r16
ram:0008a130  ld.b 0x0[r17],r15
ram:0008a134  st.b r15,0x0[r16]
ram:0008a138  ld.b 0x1[r17],r14
ram:0008a13c  st.b r14,0x1[r16]
ram:0008a140  ld.b 0x2[r17],r13
ram:0008a144  st.b r13,0x2[r16]
ram:0008a148  ld.b 0x3[r17],r12
ram:0008a14c  st.b r12,0x3[r16]
ram:0008a150  ld.b 0x4[r17],r11
ram:0008a154  st.b r11,0x4[r16]
ram:0008a158  ld.b 0x5[r17],r10
ram:0008a15c  st.b r10,0x5[r16]
ram:0008a160  ld.b 0x6[r17],r10
ram:0008a164  st.b r10,0x6[r16]
ram:0008a168  movea 0xdb,r0,r6
ram:0008a16c  movea 0x0,sp,r7
ram:0008a170  mov 0x7,r8
ram:0008a172  jarl 0x0006a736,lp
ram:0008a176  cmp r0,r10
ram:0008a178  bne 0x0008a18e
ram:0008a17a  movea 0x10,r0,r6
ram:0008a17e  mov 0x2,r7
ram:0008a180  jarl 0x0002ed1a,lp
ram:0008a184  mov 0xd873c,r6
ram:0008a18a  jarl 0x0002ed62,lp
ram:0008a18e  LAB_ram_0008a18e: ld.w 0x8[sp],lp
ram:0008a192  add 0xc,sp
ram:0008a194  jmp [lp]
*/
