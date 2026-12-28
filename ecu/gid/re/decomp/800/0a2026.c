// FUN_ram_000a2026 @ ram:000a2026  (228 bytes)

void FUN_ram_000a2026(undefined4 *param_1)

{
  int iVar1;
  undefined *puVar2;
  
  if (*(byte *)(param_1 + 1) < 7) {
    iVar1 = (uint)*(byte *)(param_1 + 1) * 0x2c;
    puVar2 = &DAT_ram_01041774 + iVar1;
    if (*(int *)(&DAT_ram_01041778 + iVar1) == 6) {
      FUN_ram_000a376a(*(undefined4 *)(&DAT_ram_0104177c + iVar1),
                       *(undefined4 *)(&DAT_ram_01041780 + iVar1),*puVar2);
      *(undefined4 *)(&DAT_ram_0104177c + iVar1) = *(undefined4 *)(&DAT_ram_01041780 + iVar1);
      (&DAT_ram_01041784)[iVar1] = 0;
    }
    else if (*(int *)(&DAT_ram_01041788 + iVar1) == 0) {
      *(undefined4 *)(&DAT_ram_01041788 + iVar1) = 3;
      (&DAT_ram_0104179c)[iVar1] = 3;
      *(undefined4 *)(&DAT_ram_0104178c + iVar1) = *param_1;
      *(undefined4 *)(&DAT_ram_01041790 + iVar1) = param_1[1];
      FUN_ram_000a35d6(puVar2);
      FUN_ram_0003aa74(*(undefined4 *)(&DAT_ram_01041798 + iVar1),0xfa,0xd);
    }
    else {
      FUN_ram_0002ed06(DAT_ram_010414e0,1);
      log_printf("ProcessKeyGroupRelease: Key group 0x%x is not idle",*puVar2);
    }
  }
  else {
    FUN_ram_0002ed06(DAT_ram_010414e0,1);
    log_printf("ProcessKeyGroupRelease: Unknown key group 0x%x from FU 0x%x",
               *(undefined1 *)(param_1 + 1),*param_1);
  }
  return;
}


/* ---- disassembly ----
ram:000a2026  add -0xc,sp
ram:000a2028  st.w lp,0x8[sp]
ram:000a202c  st.w r28,0x4[sp]
ram:000a2030  st.w r29,0x0[sp]
ram:000a2034  mov r6,r28
ram:000a2036  ld.bu 0x4[r28],r17
ram:000a203a  cmp 0x7,r17
ram:000a203c  bnc 0x000a20d8
ram:000a203e  ld.bu 0x4[r28],r15
ram:000a2042  mulhi 0x2c,r15,r16
ram:000a2046  mov 0x1041774,r14
ram:000a204c  mov r16,r29
ram:000a204e  add r14,r29
ram:000a2050  ld.w 0x4[r29],r13
ram:000a2054  cmp 0x6,r13
ram:000a2056  bne 0x000a2078
ram:000a2058  ld.w 0x8[r29],r6
ram:000a205c  ld.w 0xc[r29],r7
ram:000a2060  ld.bu 0x0[r29],r12
ram:000a2064  mov r12,r8
ram:000a2066  jarl 0x000a376a,lp
ram:000a206a  ld.w 0xc[r29],r11
ram:000a206e  st.w r11,0x8[r29]
ram:000a2072  st.b r0,0x10[r29]
ram:000a2076  br 0x000a20fa
ram:000a2078  LAB_ram_000a2078: ld.w 0x14[r29],r10
ram:000a207c  cmp r0,r10
ram:000a207e  bne 0x000a20b8
ram:000a2080  mov 0x3,r17
ram:000a2082  st.w r17,0x14[r29]
ram:000a2086  mov 0x3,r16
ram:000a2088  st.b r16,0x28[r29]
ram:000a208c  mov r28,r15
ram:000a208e  movea 0x18,r29,r14
ram:000a2092  ld.w 0x0[r15],r13
ram:000a2096  st.w r13,0x0[r14]
ram:000a209a  ld.w 0x4[r15],r12
ram:000a209e  st.w r12,0x4[r14]
ram:000a20a2  mov r29,r6
ram:000a20a4  jarl 0x000a35d6,lp
ram:000a20a8  ld.w 0x24[r29],r6
ram:000a20ac  movea 0xfa,r0,r7
ram:000a20b0  mov 0xd,r8
ram:000a20b2  jarl 0x0003aa74,lp
ram:000a20b6  br 0x000a20fa
ram:000a20b8  LAB_ram_000a20b8: movhi 0x104,r0,r6
ram:000a20bc  ld.w 0x14e0[r6],r6
ram:000a20c0  mov 0x1,r7
ram:000a20c2  jarl 0x0002ed06,lp
ram:000a20c6  ld.bu 0x0[r29],r11
ram:000a20ca  mov r11,r7
ram:000a20cc  mov 0xdacf4,r6
ram:000a20d2  jarl 0x0002ed62,lp
ram:000a20d6  br 0x000a20fa
ram:000a20d8  LAB_ram_000a20d8: movhi 0x104,r0,r6
ram:000a20dc  ld.w 0x14e0[r6],r6
ram:000a20e0  mov 0x1,r7
ram:000a20e2  jarl 0x0002ed06,lp
ram:000a20e6  ld.bu 0x4[r28],r10
ram:000a20ea  mov r10,r7
ram:000a20ec  ld.w 0x0[r28],r8
ram:000a20f0  mov 0xdacb8,r6
ram:000a20f6  jarl 0x0002ed62,lp
ram:000a20fa  LAB_ram_000a20fa: ld.w 0x8[sp],lp
ram:000a20fe  ld.w 0x0[sp],r29
ram:000a2102  ld.w 0x4[sp],r28
ram:000a2106  add 0xc,sp
ram:000a2108  jmp [lp]
*/
