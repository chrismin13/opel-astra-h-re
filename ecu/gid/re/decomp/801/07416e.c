// FUN_ram_0007416e @ ram:0007416e  (144 bytes)

void FUN_ram_0007416e(int param_1,char param_2,char param_3)

{
  undefined4 uVar1;
  char *pcVar2;
  
  uVar1 = FUN_ram_0002e9d0(*(undefined4 *)(param_1 + 0x5c));
  FUN_ram_0002ea64(uVar1,8);
  if (param_2 == '\0') {
    pcVar2 = "NOT PopupCDO";
  }
  else {
    pcVar2 = "PopupCDO";
  }
  log_printf("Display Priority State received: is %s, PDRTprio = %d.\n",pcVar2,param_3);
  if (param_3 == -0x6a) {
    FUN_ram_000742be(param_1,param_1 + 0xa8b4);
  }
  else if (param_3 == -0x6f) {
    FUN_ram_000742be(param_1,param_1 + 0x2cc);
  }
  return;
}


/* ---- disassembly ----
ram:0007416e  add -0x10,sp
ram:00074170  st.w lp,0xc[sp]
ram:00074174  st.w r27,0x8[sp]
ram:00074178  st.w r28,0x4[sp]
ram:0007417c  st.w r29,0x0[sp]
ram:00074180  mov r6,r29
ram:00074182  mov r7,r27
ram:00074184  zxb r27
ram:00074186  mov r8,r28
ram:00074188  zxb r28
ram:0007418a  ld.w 0x5c[r29],r6
ram:0007418e  jarl 0x0002e9d0,lp
ram:00074192  mov r10,r6
ram:00074194  mov 0x8,r7
ram:00074196  jarl 0x0002ea64,lp
ram:0007419a  mov r27,r17
ram:0007419c  cmp r0,r17
ram:0007419e  be 0x000741a8
ram:000741a0  mov 0xd47f8,r10
ram:000741a6  br 0x000741ae
ram:000741a8  LAB_ram_000741a8: mov 0xd4804,r10
ram:000741ae  LAB_ram_000741ae: mov r10,r7
ram:000741b0  mov r28,r16
ram:000741b2  mov r16,r8
ram:000741b4  mov 0xd47c0,r6
ram:000741ba  jarl 0x0002eac0,lp
ram:000741be  mov r28,r15
ram:000741c0  addi -0x96,r15,r0
ram:000741c4  bne 0x000741d6
ram:000741c6  mov r29,r6
ram:000741c8  movhi 0x1,r29,r7
ram:000741cc  movea -0x574c,r7,r7
ram:000741d0  jarl 0x000742be,lp
ram:000741d4  br 0x000741e8
ram:000741d6  LAB_ram_000741d6: mov r28,r14
ram:000741d8  addi -0x91,r14,r0
ram:000741dc  bne 0x000741e8
ram:000741de  mov r29,r6
ram:000741e0  movea 0x2cc,r29,r7
ram:000741e4  jarl 0x000742be,lp
ram:000741e8  LAB_ram_000741e8: ld.w 0xc[sp],lp
ram:000741ec  ld.w 0x0[sp],r29
ram:000741f0  ld.w 0x4[sp],r28
ram:000741f4  ld.w 0x8[sp],r27
ram:000741f8  addi 0x10,sp,sp
ram:000741fc  jmp [lp]
*/
