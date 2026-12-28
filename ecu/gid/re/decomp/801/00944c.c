// FUN_ram_0000944c @ ram:0000944c  (168 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_ram_0000944c(uint param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if (DAT_ram_01046262 == '\0') {
    FUN_ram_000ad284();
    param_1 = param_1 & 0x11f;
    *(uint *)(DAT_ram_01045704 + 4) = param_1;
    FUN_ram_00008e38(param_2,0);
    while (((DAT_ram_01002aa8 & param_1) != param_1 &&
           ((param_2 == 0 || (iVar1 = FUN_ram_00008e6a(_DAT_ram_01045700), iVar1 != 0))))) {
      FUN_ram_000ad284();
      FUN_ram_00008caa(5);
    }
    if (param_2 != 0) {
      FUN_ram_00008efe(_DAT_ram_01045700);
    }
    FUN_ram_000ad276();
  }
  if ((DAT_ram_01002aa8 & param_1) == param_1) {
    uVar2 = 0;
  }
  else {
    uVar2 = 7;
  }
  return uVar2;
}


/* ---- disassembly ----
ram:0000944c  add -0xc,sp
ram:0000944e  st.w lp,0x8[sp]
ram:00009452  st.w r28,0x4[sp]
ram:00009456  st.w r29,0x0[sp]
ram:0000945a  mov r6,r29
ram:0000945c  mov r7,r28
ram:0000945e  movhi 0x104,r0,r17
ram:00009462  ld.bu 0x6262[r17],r17
ram:00009466  cmp r0,r17
ram:00009468  bne 0x000094cc
ram:0000946a  jarl 0x000ad284,lp
ram:0000946e  andi 0x11f,r29,r29
ram:00009472  movhi 0x104,r0,r16
ram:00009476  ld.w 0x5704[r16],r16
ram:0000947a  st.w r29,0x4[r16]
ram:0000947e  mov r28,r6
ram:00009480  mov 0x0,r7
ram:00009482  jarl 0x00008e38,lp
ram:00009486  br 0x00009492
ram:00009488  LAB_ram_00009488: jarl 0x000ad284,lp
ram:0000948c  mov 0x5,r6
ram:0000948e  jarl 0x00008caa,lp
ram:00009492  LAB_ram_00009492: movhi 0x100,r0,r14
ram:00009496  ld.w 0x2aa8[r14],r14
ram:0000949a  mov r14,r15
ram:0000949c  and r29,r15
ram:0000949e  cmp r29,r15
ram:000094a0  bne 0x000094a4
ram:000094a2  br 0x000094b8
ram:000094a4  LAB_ram_000094a4: cmp r0,r28
ram:000094a6  be 0x00009488
ram:000094a8  movhi 0x104,r0,r6
ram:000094ac  ld.w 0x5700[r6],r6
ram:000094b0  jarl 0x00008e6a,lp
ram:000094b4  cmp r0,r10
ram:000094b6  bne 0x00009488
ram:000094b8  LAB_ram_000094b8: cmp r0,r28
ram:000094ba  be 0x000094c8
ram:000094bc  movhi 0x104,r0,r6
ram:000094c0  ld.w 0x5700[r6],r6
ram:000094c4  jarl 0x00008efe,lp
ram:000094c8  LAB_ram_000094c8: jarl 0x000ad276,lp
ram:000094cc  LAB_ram_000094cc: movhi 0x100,r0,r12
ram:000094d0  ld.w 0x2aa8[r12],r12
ram:000094d4  mov r12,r13
ram:000094d6  and r29,r13
ram:000094d8  cmp r29,r13
ram:000094da  bne 0x000094e0
ram:000094dc  mov 0x0,r11
ram:000094de  br 0x000094e2
ram:000094e0  LAB_ram_000094e0: mov 0x7,r11
ram:000094e2  LAB_ram_000094e2: mov r11,r10
ram:000094e4  ld.w 0x8[sp],lp
ram:000094e8  ld.w 0x0[sp],r29
ram:000094ec  ld.w 0x4[sp],r28
ram:000094f0  add 0xc,sp
ram:000094f2  jmp [lp]
*/
