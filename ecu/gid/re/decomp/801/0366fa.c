// FUN_ram_000366fa @ ram:000366fa  (122 bytes)

undefined1 FUN_ram_000366fa(undefined4 param_1,char param_2)

{
  undefined1 uVar1;
  int iVar2;
  byte local_d;
  
  uVar1 = 0;
  iVar2 = eeprom_read(0x8a,&local_d,1);
  if (iVar2 != 0) {
    if (param_2 == '\0') {
      local_d = local_d & 0xef;
    }
    else {
      local_d = local_d | 0x10;
    }
    uVar1 = FUN_ram_0006a756(0x8a,&local_d,1);
    FUN_ram_0003a3a2(0xeb,0,0);
  }
  return uVar1;
}


/* ---- disassembly ----
ram:000366fa  add -0x10,sp
ram:000366fc  st.w lp,0xc[sp]
ram:00036700  st.w r28,0x8[sp]
ram:00036704  st.w r29,0x4[sp]
ram:00036708  mov r7,r29
ram:0003670a  zxb r29
ram:0003670c  mov 0x0,r28
ram:0003670e  movea 0x8a,r0,r6
ram:00036712  movea 0x3,sp,r7
ram:00036716  mov 0x1,r8
ram:00036718  jarl 0x0006aab0,lp
ram:0003671c  mov r10,r11
ram:0003671e  cmp r0,r11
ram:00036720  be 0x0003675a
ram:00036722  mov r29,r17
ram:00036724  cmp r0,r17
ram:00036726  be 0x00036732
ram:00036728  movea 0x3,sp,r16
ram:0003672c  set1 0x4,0x0[r16]
ram:00036730  br 0x0003673e
ram:00036732  LAB_ram_00036732: ld.bu 0x3[sp],r15
ram:00036736  andi 0xef,r15,r15
ram:0003673a  st.b r15,0x3[sp]
ram:0003673e  LAB_ram_0003673e: movea 0x8a,r0,r6
ram:00036742  movea 0x3,sp,r7
ram:00036746  mov 0x1,r8
ram:00036748  jarl 0x0006a756,lp
ram:0003674c  mov r10,r28
ram:0003674e  movea 0xeb,r0,r6
ram:00036752  mov 0x0,r7
ram:00036754  mov 0x0,r8
ram:00036756  jarl 0x0003a3a2,lp
ram:0003675a  LAB_ram_0003675a: mov r28,r14
ram:0003675c  mov r14,r11
ram:0003675e  zxb r11
ram:00036760  mov r11,r10
ram:00036762  ld.w 0xc[sp],lp
ram:00036766  ld.w 0x4[sp],r29
ram:0003676a  ld.w 0x8[sp],r28
ram:0003676e  addi 0x10,sp,sp
ram:00036772  jmp [lp]
*/
