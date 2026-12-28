// FUN_ram_000b49a6 @ ram:000b49a6  (164 bytes)

void FUN_ram_000b49a6(int param_1)

{
  int unaff_gp;
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  code *UNRECOVERED_JUMPTABLE_00;
  undefined4 uStack00000004;
  int iStack00000008;
  
  puVar2 = (undefined4 *)(unaff_gp + 0x39994);
  puVar1 = (undefined4 *)0x0;
  puVar3 = (undefined4 *)*puVar2;
  while( true ) {
    if (puVar3 == (undefined4 *)0x0) {
      return;
    }
    if ((param_1 == 0) || (((int *)puVar3[1] != (int *)0x0 && (param_1 == *(int *)puVar3[1]))))
    break;
    puVar1 = puVar3;
    puVar3 = (undefined4 *)*puVar3;
  }
  if (puVar1 == (undefined4 *)0x0) {
    *puVar2 = *puVar3;
  }
  else {
    *puVar1 = *puVar3;
  }
  uStack00000004 = *puVar2;
  iStack00000008 = param_1;
  if (puVar3[2] != 0) {
    UNRECOVERED_JUMPTABLE_00 = (code *)puVar3[3];
                    /* WARNING: Could not recover jumptable at 0x000b4a0c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE_00)(puVar3[2],2);
    return;
  }
  UNRECOVERED_JUMPTABLE_00 = (code *)puVar3[3];
                    /* WARNING: Could not recover jumptable at 0x000b4a22. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE_00)();
  return;
}


/* ---- disassembly ----
ram:000b49a6  st.w r6,0x8[sp]
ram:000b49aa  movhi 0x4,gp,r26
ram:000b49ae  movea -0x666c,r26,r26
ram:000b49b2  LAB_ram_000b49b2: ld.w 0x0[r26],r27
ram:000b49b6  mov 0x0,r25
ram:000b49b8  br 0x000b4a38
ram:000b49ba  LAB_ram_000b49ba: ld.w 0x8[sp],r14
ram:000b49be  cmp r0,r14
ram:000b49c0  be 0x000b49d6
ram:000b49c2  ld.w 0x4[r27],r6
ram:000b49c6  cmp r0,r6
ram:000b49c8  be 0x000b4a32
ram:000b49ca  ld.w 0x8[sp],r14
ram:000b49ce  ld.w 0x0[r6],r12
ram:000b49d2  cmp r12,r14
ram:000b49d4  bne 0x000b4a32
ram:000b49d6  LAB_ram_000b49d6: ld.w 0x0[r27],r6
ram:000b49da  cmp r0,r25
ram:000b49dc  bne 0x000b49e4
ram:000b49de  st.w r6,0x0[r26]
ram:000b49e2  br 0x000b49e8
ram:000b49e4  LAB_ram_000b49e4: st.w r6,0x0[r25]
ram:000b49e8  LAB_ram_000b49e8: ld.w 0x0[r26],r14
ram:000b49ec  ld.w 0x8[r27],r6
ram:000b49f0  st.w r14,0x4[sp]
ram:000b49f4  cmp r0,r6
ram:000b49f6  be 0x000b4a10
ram:000b49f8  ld.w 0xc[r27],r14
ram:000b49fc  mov 0x2,r7
ram:000b49fe  movhi 0x0,r29,lp
ram:000b4a02  movea 0x68,lp,lp
ram:000b4a06  st.w r14,0x0[sp]
ram:000b4a0a  mov r14,r13
ram:000b4a0c  jmp [r13]
ram:000b4a10  LAB_ram_000b4a10: ld.w 0xc[r27],r14
ram:000b4a14  movhi 0x0,r29,lp
ram:000b4a18  movea 0x7e,lp,lp
ram:000b4a1c  st.w r14,0x0[sp]
ram:000b4a20  mov r14,r13
ram:000b4a22  jmp [r13]
ram:000b4a32  LAB_ram_000b4a32: mov r27,r25
ram:000b4a34  LAB_ram_000b4a34: ld.w 0x0[r27],r27
ram:000b4a38  LAB_ram_000b4a38: cmp r0,r27
ram:000b4a3a  bne 0x000b49ba
ram:000b4a3c  ld.w 0x18[sp],r25
ram:000b4a40  ld.w 0x14[sp],r26
ram:000b4a44  ld.w 0x10[sp],r27
ram:000b4a48  ld.w 0xc[sp],r29
ram:000b4a4c  ld.w 0x20[sp],lp
ram:000b4a50  ld.w 0x1c[sp],r28
ram:000b4a54  addi 0x24,sp,sp
ram:000b4a58  jmp [lp]
*/
