// Icon_Bitmap @ ram:0005143e  (136 bytes)

/* (code, sub, state) picture from the day or night table */

undefined4 Icon_Bitmap(char *param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4)

{
  int iVar1;
  
  if (*param_1 == '\0') {
    iVar1 = Tpl_FindIcon(param_1,&DAT_ram_00120788,DAT_ram_00120d1a,param_2,param_3,param_4);
    if (iVar1 != 0xffff) {
      return *(undefined4 *)(iVar1 * 4 + *(int *)(param_1 + 0x34));
    }
  }
  else {
    iVar1 = Tpl_FindIcon(param_1,&DAT_ram_001202c0,DAT_ram_00120d1a,param_2,param_3,param_4);
    if (iVar1 != 0xffff) {
      return *(undefined4 *)(iVar1 * 4 + *(int *)(param_1 + 0x18));
    }
  }
  return 0;
}


/* ---- disassembly ----
ram:0005143e  add -0x10,sp
ram:00051440  st.w lp,0xc[sp]
ram:00051444  mov r8,r11
ram:00051446  zxb r11
ram:00051448  mov r9,r10
ram:0005144a  zxb r10
ram:0005144c  st.w r29,0x8[sp]
ram:00051450  mov r6,r29
ram:00051452  movhi 0x12,r0,r8
ram:00051456  ld.bu 0x0[r6],r17
ram:0005145a  ld.bu 0xd1a[r8],r8
ram:0005145e  zxb r7
ram:00051460  mov r7,r9
ram:00051462  cmp r0,r17
ram:00051464  be 0x0005148e
ram:00051466  st.w r11,0x0[sp]
ram:0005146a  st.w r10,0x4[sp]
ram:0005146e  mov 0x1202c0,r7
ram:00051474  jarl 0x0005d540,lp
ram:00051478  mov r10,r16
ram:0005147a  xori 0xffff,r16,r0
ram:0005147e  be 0x000514b6
ram:00051480  ld.w 0x18[r29],r15
ram:00051484  shl 0x2,r16
ram:00051486  add r15,r16
ram:00051488  ld.w 0x0[r16],r10
ram:0005148c  br 0x000514b8
ram:0005148e  LAB_ram_0005148e: st.w r11,0x0[sp]
ram:00051492  st.w r10,0x4[sp]
ram:00051496  mov 0x120788,r7
ram:0005149c  jarl 0x0005d540,lp
ram:000514a0  mov r10,r16
ram:000514a2  xori 0xffff,r16,r0
ram:000514a6  be 0x000514b6
ram:000514a8  ld.w 0x34[r29],r13
ram:000514ac  shl 0x2,r16
ram:000514ae  add r13,r16
ram:000514b0  ld.w 0x0[r16],r10
ram:000514b4  br 0x000514b8
ram:000514b6  LAB_ram_000514b6: mov 0x0,r10
ram:000514b8  LAB_ram_000514b8: ld.w 0x8[sp],r29
ram:000514bc  ld.w 0xc[sp],lp
ram:000514c0  addi 0x10,sp,sp
ram:000514c4  jmp [lp]
*/
