// FUN_ram_000bcbf8 @ ram:000bcbf8  (62 bytes)

bool FUN_ram_000bcbf8(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 auStack_10 [2];
  undefined1 *puStack_8;
  
  puStack_8 = (undefined1 *)&local_18;
  iVar1 = (int)DAT_ram_0104625e;
  if (iVar1 != 0) {
    auStack_10[0] = 0xe;
    local_18 = param_1;
    uStack_14 = param_2;
    FUN_ram_000bcefc(iVar1,auStack_10);
  }
  return iVar1 != 0;
}


/* ---- disassembly ----
ram:000bcbf8  addi -0x18,sp,sp
ram:000bcbfc  st.w lp,0x14[sp]
ram:000bcc00  mov r6,r11
ram:000bcc02  movhi 0x104,r0,r6
ram:000bcc06  ld.h 0x625e[r6],r6
ram:000bcc0a  mov 0x0,r10
ram:000bcc0c  cmp r0,r6
ram:000bcc0e  be 0x000bcc2c
ram:000bcc10  st.w r11,0x0[sp]
ram:000bcc14  st.w r7,0x4[sp]
ram:000bcc18  mov 0xe,r16
ram:000bcc1a  st.w r16,0x8[sp]
ram:000bcc1e  st.w sp,0x10[sp]
ram:000bcc22  movea 0x8,sp,r7
ram:000bcc26  jarl 0x000bcefc,lp
ram:000bcc2a  mov 0x1,r10
ram:000bcc2c  LAB_ram_000bcc2c: ld.w 0x14[sp],lp
ram:000bcc30  addi 0x18,sp,sp
ram:000bcc34  jmp [lp]
*/
