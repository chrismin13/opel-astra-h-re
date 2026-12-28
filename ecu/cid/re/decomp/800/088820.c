// CFuCC_ClearStoredErrors @ ram:00088820  (130 bytes)

/* Clears everything and EEPROM 0xDB-0xE1 */

void CFuCC_ClearStoredErrors(void)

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
  
  uVar1 = CFuCC_Instance();
  CFuCC_ProcessSelfRestoring(uVar1,1);
  local_c = DAT_ram_000d40c8;
  uStack_b = DAT_ram_000d40c9;
  uStack_a = DAT_ram_000d40ca;
  uStack_9 = DAT_ram_000d40cb;
  uStack_8 = DAT_ram_000d40cc;
  uStack_7 = DAT_ram_000d40cd;
  uStack_6 = DAT_ram_000d40ce;
  iVar2 = eeprom_write(0xdb,&local_c,7);
  if (iVar2 == 0) {
    log_begin(0x10,2);
    log_printf("Forced clearing of StorageBits in EEPROM failed");
  }
  return;
}


/* ---- disassembly ----
ram:00088820  add -0xc,sp
ram:00088822  st.w lp,0x8[sp]
ram:00088826  jarl 0x000861a6,lp
ram:0008882a  mov r10,r6
ram:0008882c  mov 0x1,r7
ram:0008882e  jarl 0x000886cc,lp
ram:00088832  mov 0xd40c8,r17
ram:00088838  movea 0x0,sp,r16
ram:0008883c  ld.b 0x0[r17],r15
ram:00088840  st.b r15,0x0[r16]
ram:00088844  ld.b 0x1[r17],r14
ram:00088848  st.b r14,0x1[r16]
ram:0008884c  ld.b 0x2[r17],r13
ram:00088850  st.b r13,0x2[r16]
ram:00088854  ld.b 0x3[r17],r12
ram:00088858  st.b r12,0x3[r16]
ram:0008885c  ld.b 0x4[r17],r11
ram:00088860  st.b r11,0x4[r16]
ram:00088864  ld.b 0x5[r17],r10
ram:00088868  st.b r10,0x5[r16]
ram:0008886c  ld.b 0x6[r17],r10
ram:00088870  st.b r10,0x6[r16]
ram:00088874  movea 0xdb,r0,r6
ram:00088878  movea 0x0,sp,r7
ram:0008887c  mov 0x7,r8
ram:0008887e  jarl 0x0006904e,lp
ram:00088882  cmp r0,r10
ram:00088884  bne 0x0008889a
ram:00088886  movea 0x10,r0,r6
ram:0008888a  mov 0x2,r7
ram:0008888c  jarl 0x0002e1d6,lp
ram:00088890  mov 0xd40d0,r6
ram:00088896  jarl 0x0002e21e,lp
ram:0008889a  LAB_ram_0008889a: ld.w 0x8[sp],lp
ram:0008889e  add 0xc,sp
ram:000888a0  jmp [lp]
*/
