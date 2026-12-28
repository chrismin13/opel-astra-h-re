// FUN_ram_000bc798 @ ram:000bc798  (126 bytes)

void FUN_ram_000bc798(short param_1,undefined2 param_2,undefined2 param_3)

{
  short sVar1;
  undefined2 *puVar2;
  undefined2 *puVar3;
  
  if ((param_1 != 0) || (DAT_ram_01045e18 != 0)) {
    puVar2 = (undefined2 *)FUN_ram_000bb8f4();
    puVar2[1] = param_3;
    *puVar2 = param_2;
    FUN_ram_000b83ac();
    if (puVar2[0xc] != 0) {
      puVar3 = (undefined2 *)FUN_ram_000bb8f4();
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
ram:000bc798  add -0x10,sp
ram:000bc79a  st.w lp,0xc[sp]
ram:000bc79e  st.w r27,0x8[sp]
ram:000bc7a2  st.w r28,0x4[sp]
ram:000bc7a6  st.w r29,0x0[sp]
ram:000bc7aa  shl 0x10,r6
ram:000bc7ac  sar 0x10,r6
ram:000bc7ae  mov r7,r28
ram:000bc7b0  mov r8,r27
ram:000bc7b2  bne 0x000bc7c0
ram:000bc7b4  movhi 0x104,r0,r6
ram:000bc7b8  ld.h 0x5e18[r6],r6
ram:000bc7bc  cmp r0,r6
ram:000bc7be  be 0x000bc800
ram:000bc7c0  LAB_ram_000bc7c0: jarl 0x000bb8f4,lp
ram:000bc7c4  mov r10,r29
ram:000bc7c6  st.h r27,0x2[r29]
ram:000bc7ca  st.h r28,0x0[r29]
ram:000bc7ce  jarl 0x000b83ac,lp
ram:000bc7d2  ld.h 0x18[r29],r6
ram:000bc7d6  cmp r0,r6
ram:000bc7d8  be 0x000bc800
ram:000bc7da  jarl 0x000bb8f4,lp
ram:000bc7de  ld.h 0x4[r29],r12
ram:000bc7e2  mov r10,r11
ram:000bc7e4  cmp r0,r12
ram:000bc7e6  st.h r12,0x4[r11]
ram:000bc7ea  be 0x000bc800
ram:000bc7ec  ld.h 0x6[r29],r10
ram:000bc7f0  cmp r0,r10
ram:000bc7f2  st.h r10,0x6[r11]
ram:000bc7f6  be 0x000bc800
ram:000bc7f8  st.h r28,0x0[r11]
ram:000bc7fc  st.h r27,0x2[r11]
ram:000bc800  LAB_ram_000bc800: ld.w 0x8[sp],r27
ram:000bc804  ld.w 0x4[sp],r28
ram:000bc808  ld.w 0x0[sp],r29
ram:000bc80c  ld.w 0xc[sp],lp
ram:000bc810  addi 0x10,sp,sp
ram:000bc814  jmp [lp]
*/
