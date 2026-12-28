// FUN_ram_0008aada @ ram:0008aada  (130 bytes)

void FUN_ram_0008aada(void)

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
  
  uVar1 = FUN_ram_00088460();
  FUN_ram_0008a986(uVar1,1);
  local_c = DAT_ram_000d99ac;
  uStack_b = DAT_ram_000d99ad;
  uStack_a = DAT_ram_000d99ae;
  uStack_9 = DAT_ram_000d99af;
  uStack_8 = DAT_ram_000d99b0;
  uStack_7 = DAT_ram_000d99b1;
  uStack_6 = DAT_ram_000d99b2;
  iVar2 = FUN_ram_0006a756(0xdb,&local_c,7);
  if (iVar2 == 0) {
    FUN_ram_0002ea78(0x10,2);
    log_printf("Forced clearing of StorageBits in EEPROM failed");
  }
  return;
}


/* ---- disassembly ----
ram:0008aada  add -0xc,sp
ram:0008aadc  st.w lp,0x8[sp]
ram:0008aae0  jarl 0x00088460,lp
ram:0008aae4  mov r10,r6
ram:0008aae6  mov 0x1,r7
ram:0008aae8  jarl 0x0008a986,lp
ram:0008aaec  mov 0xd99ac,r17
ram:0008aaf2  movea 0x0,sp,r16
ram:0008aaf6  ld.b 0x0[r17],r15
ram:0008aafa  st.b r15,0x0[r16]
ram:0008aafe  ld.b 0x1[r17],r14
ram:0008ab02  st.b r14,0x1[r16]
ram:0008ab06  ld.b 0x2[r17],r13
ram:0008ab0a  st.b r13,0x2[r16]
ram:0008ab0e  ld.b 0x3[r17],r12
ram:0008ab12  st.b r12,0x3[r16]
ram:0008ab16  ld.b 0x4[r17],r11
ram:0008ab1a  st.b r11,0x4[r16]
ram:0008ab1e  ld.b 0x5[r17],r10
ram:0008ab22  st.b r10,0x5[r16]
ram:0008ab26  ld.b 0x6[r17],r10
ram:0008ab2a  st.b r10,0x6[r16]
ram:0008ab2e  movea 0xdb,r0,r6
ram:0008ab32  movea 0x0,sp,r7
ram:0008ab36  mov 0x7,r8
ram:0008ab38  jarl 0x0006a756,lp
ram:0008ab3c  cmp r0,r10
ram:0008ab3e  bne 0x0008ab54
ram:0008ab40  movea 0x10,r0,r6
ram:0008ab44  mov 0x2,r7
ram:0008ab46  jarl 0x0002ea78,lp
ram:0008ab4a  mov 0xd99b4,r6
ram:0008ab50  jarl 0x0002eac0,lp
ram:0008ab54  LAB_ram_0008ab54: ld.w 0x8[sp],lp
ram:0008ab58  add 0xc,sp
ram:0008ab5a  jmp [lp]
*/
