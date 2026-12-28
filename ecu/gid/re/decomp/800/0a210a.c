// FUN_ram_000a210a @ ram:000a210a  (252 bytes)

void FUN_ram_000a210a(undefined4 *param_1)

{
  int iVar1;
  undefined *puVar2;
  
  if (*(byte *)(param_1 + 2) < 7) {
    iVar1 = (uint)*(byte *)(param_1 + 2) * 0x2c;
    puVar2 = &DAT_ram_01041774 + iVar1;
    if (*(int *)(&DAT_ram_01041778 + iVar1) == 6) {
      if (*(int *)(&DAT_ram_01041788 + iVar1) == 0) {
        *(undefined4 *)(&DAT_ram_01041788 + iVar1) = 2;
        (&DAT_ram_0104179c)[iVar1] = 3;
        *(undefined4 *)(&DAT_ram_0104178c + iVar1) = *param_1;
        *(undefined4 *)(&DAT_ram_01041790 + iVar1) = param_1[1];
        *(undefined4 *)(&DAT_ram_01041794 + iVar1) = param_1[2];
        FUN_ram_000a35d6(puVar2);
        FUN_ram_0003aa74(*(undefined4 *)(&DAT_ram_01041798 + iVar1),0xfa,0xd);
      }
      else {
        FUN_ram_0002ed06(DAT_ram_010414e0,1);
        log_printf("ProcessKeyGroupTransfer: Key group 0x%x is not idle",*puVar2);
      }
    }
    else {
      FUN_ram_000a385c(*param_1,*(undefined1 *)(param_1 + 2),0);
      FUN_ram_0002ed06(DAT_ram_010414e0,1);
      log_printf("ProcessKeyGroupTransfer: Display is not key owner for key group 0x%x, explicit transfer not possible."
                 ,*puVar2);
    }
  }
  else {
    FUN_ram_0002ed06(DAT_ram_010414e0,1);
    log_printf("ProcessKeyGroupTransfer: Unknown key group 0x%x from FU 0x%x",
               *(undefined1 *)(param_1 + 2),*param_1);
  }
  return;
}


/* ---- disassembly ----
ram:000a210a  add -0xc,sp
ram:000a210c  st.w lp,0x8[sp]
ram:000a2110  st.w r28,0x4[sp]
ram:000a2114  st.w r29,0x0[sp]
ram:000a2118  mov r6,r28
ram:000a211a  ld.bu 0x8[r28],r17
ram:000a211e  cmp 0x7,r17
ram:000a2120  bnc 0x000a21d4
ram:000a2122  ld.bu 0x8[r28],r15
ram:000a2126  mulhi 0x2c,r15,r16
ram:000a212a  mov 0x1041774,r14
ram:000a2130  mov r16,r29
ram:000a2132  add r14,r29
ram:000a2134  ld.w 0x4[r29],r13
ram:000a2138  cmp 0x6,r13
ram:000a213a  bne 0x000a21a4
ram:000a213c  ld.w 0x14[r29],r12
ram:000a2140  cmp r0,r12
ram:000a2142  bne 0x000a2184
ram:000a2144  mov 0x2,r11
ram:000a2146  st.w r11,0x14[r29]
ram:000a214a  mov 0x3,r10
ram:000a214c  st.b r10,0x28[r29]
ram:000a2150  mov r28,r17
ram:000a2152  movea 0x18,r29,r16
ram:000a2156  ld.w 0x0[r17],r15
ram:000a215a  st.w r15,0x0[r16]
ram:000a215e  ld.w 0x4[r17],r14
ram:000a2162  st.w r14,0x4[r16]
ram:000a2166  ld.w 0x8[r17],r13
ram:000a216a  st.w r13,0x8[r16]
ram:000a216e  mov r29,r6
ram:000a2170  jarl 0x000a35d6,lp
ram:000a2174  ld.w 0x24[r29],r6
ram:000a2178  movea 0xfa,r0,r7
ram:000a217c  mov 0xd,r8
ram:000a217e  jarl 0x0003aa74,lp
ram:000a2182  br 0x000a21f6
ram:000a2184  LAB_ram_000a2184: movhi 0x104,r0,r6
ram:000a2188  ld.w 0x14e0[r6],r6
ram:000a218c  mov 0x1,r7
ram:000a218e  jarl 0x0002ed06,lp
ram:000a2192  ld.bu 0x0[r29],r12
ram:000a2196  mov r12,r7
ram:000a2198  mov 0xdad28,r6
ram:000a219e  jarl 0x0002ed62,lp
ram:000a21a2  br 0x000a21f6
ram:000a21a4  LAB_ram_000a21a4: ld.w 0x0[r28],r6
ram:000a21a8  ld.bu 0x8[r28],r11
ram:000a21ac  mov r11,r7
ram:000a21ae  mov 0x0,r8
ram:000a21b0  jarl 0x000a385c,lp
ram:000a21b4  movhi 0x104,r0,r6
ram:000a21b8  ld.w 0x14e0[r6],r6
ram:000a21bc  mov 0x1,r7
ram:000a21be  jarl 0x0002ed06,lp
ram:000a21c2  ld.bu 0x0[r29],r10
ram:000a21c6  mov r10,r7
ram:000a21c8  mov 0xdad9c,r6
ram:000a21ce  jarl 0x0002ed62,lp
ram:000a21d2  br 0x000a21f6
ram:000a21d4  LAB_ram_000a21d4: movhi 0x104,r0,r6
ram:000a21d8  ld.w 0x14e0[r6],r6
ram:000a21dc  mov 0x1,r7
ram:000a21de  jarl 0x0002ed06,lp
ram:000a21e2  ld.bu 0x8[r28],r17
ram:000a21e6  mov r17,r7
ram:000a21e8  ld.w 0x0[r28],r8
ram:000a21ec  mov 0xdad5c,r6
ram:000a21f2  jarl 0x0002ed62,lp
ram:000a21f6  LAB_ram_000a21f6: ld.w 0x8[sp],lp
ram:000a21fa  ld.w 0x0[sp],r29
ram:000a21fe  ld.w 0x4[sp],r28
ram:000a2202  add 0xc,sp
ram:000a2204  jmp [lp]
*/
