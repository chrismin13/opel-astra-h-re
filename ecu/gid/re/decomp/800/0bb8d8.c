// FUN_ram_000bb8d8 @ ram:000bb8d8  (126 bytes)

void FUN_ram_000bb8d8(short param_1,undefined2 param_2,undefined2 param_3)

{
  short sVar1;
  undefined2 *puVar2;
  undefined2 *puVar3;
  
  if ((param_1 != 0) || (DAT_ram_010454ec != 0)) {
    puVar2 = (undefined2 *)FUN_ram_000baa34();
    puVar2[1] = param_3;
    *puVar2 = param_2;
    FUN_ram_000b74ec();
    if (puVar2[0xc] != 0) {
      puVar3 = (undefined2 *)FUN_ram_000baa34();
      sVar1 = puVar2[2];
      puVar3[2] = sVar1;
      if ((sVar1 != 0) && (sVar1 = puVar2[3], puVar3[3] = sVar1, sVar1 != 0)) {
        *puVar3 = param_2;
        puVar3[1] = param_3;
      }
    }
  }
  return;
}


/* ---- disassembly ----
ram:000bb8d8  add -0x10,sp
ram:000bb8da  st.w lp,0xc[sp]
ram:000bb8de  st.w r27,0x8[sp]
ram:000bb8e2  st.w r28,0x4[sp]
ram:000bb8e6  st.w r29,0x0[sp]
ram:000bb8ea  shl 0x10,r6
ram:000bb8ec  sar 0x10,r6
ram:000bb8ee  mov r7,r28
ram:000bb8f0  mov r8,r27
ram:000bb8f2  bne 0x000bb900
ram:000bb8f4  movhi 0x104,r0,r6
ram:000bb8f8  ld.h 0x54ec[r6],r6
ram:000bb8fc  cmp r0,r6
ram:000bb8fe  be 0x000bb940
ram:000bb900  LAB_ram_000bb900: jarl 0x000baa34,lp
ram:000bb904  mov r10,r29
ram:000bb906  st.h r27,0x2[r29]
ram:000bb90a  st.h r28,0x0[r29]
ram:000bb90e  jarl 0x000b74ec,lp
ram:000bb912  ld.h 0x18[r29],r6
ram:000bb916  cmp r0,r6
ram:000bb918  be 0x000bb940
ram:000bb91a  jarl 0x000baa34,lp
ram:000bb91e  ld.h 0x4[r29],r12
ram:000bb922  mov r10,r11
ram:000bb924  cmp r0,r12
ram:000bb926  st.h r12,0x4[r11]
ram:000bb92a  be 0x000bb940
ram:000bb92c  ld.h 0x6[r29],r10
ram:000bb930  cmp r0,r10
ram:000bb932  st.h r10,0x6[r11]
ram:000bb936  be 0x000bb940
ram:000bb938  st.h r28,0x0[r11]
ram:000bb93c  st.h r27,0x2[r11]
ram:000bb940  LAB_ram_000bb940: ld.w 0x8[sp],r27
ram:000bb944  ld.w 0x4[sp],r28
ram:000bb948  ld.w 0x0[sp],r29
ram:000bb94c  ld.w 0xc[sp],lp
ram:000bb950  addi 0x10,sp,sp
ram:000bb954  jmp [lp]
*/
