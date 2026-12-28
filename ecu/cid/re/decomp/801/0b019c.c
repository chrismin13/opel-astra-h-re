// cxx_run_dtors_body @ ram:000b019c  (164 bytes)

/* Body of the loop above */

void cxx_run_dtors_body(int param_1)

{
  int unaff_gp;
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  code *UNRECOVERED_JUMPTABLE_00;
  undefined4 uStack00000004;
  int iStack00000008;
  
  puVar2 = (undefined4 *)(unaff_gp + 0x3a8b4);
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
                    /* WARNING: Could not recover jumptable at 0x000b0202. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE_00)(puVar3[2],2);
    return;
  }
  UNRECOVERED_JUMPTABLE_00 = (code *)puVar3[3];
                    /* WARNING: Could not recover jumptable at 0x000b0218. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE_00)();
  return;
}


/* ---- disassembly ----
ram:000b019c  st.w r6,0x8[sp]
ram:000b01a0  movhi 0x4,gp,r26
ram:000b01a4  movea -0x574c,r26,r26
ram:000b01a8  LAB_ram_000b01a8: ld.w 0x0[r26],r27
ram:000b01ac  mov 0x0,r25
ram:000b01ae  br 0x000b022e
ram:000b01b0  LAB_ram_000b01b0: ld.w 0x8[sp],r14
ram:000b01b4  cmp r0,r14
ram:000b01b6  be 0x000b01cc
ram:000b01b8  ld.w 0x4[r27],r6
ram:000b01bc  cmp r0,r6
ram:000b01be  be 0x000b0228
ram:000b01c0  ld.w 0x8[sp],r14
ram:000b01c4  ld.w 0x0[r6],r12
ram:000b01c8  cmp r12,r14
ram:000b01ca  bne 0x000b0228
ram:000b01cc  LAB_ram_000b01cc: ld.w 0x0[r27],r6
ram:000b01d0  cmp r0,r25
ram:000b01d2  bne 0x000b01da
ram:000b01d4  st.w r6,0x0[r26]
ram:000b01d8  br 0x000b01de
ram:000b01da  LAB_ram_000b01da: st.w r6,0x0[r25]
ram:000b01de  LAB_ram_000b01de: ld.w 0x0[r26],r14
ram:000b01e2  ld.w 0x8[r27],r6
ram:000b01e6  st.w r14,0x4[sp]
ram:000b01ea  cmp r0,r6
ram:000b01ec  be 0x000b0206
ram:000b01ee  ld.w 0xc[r27],r14
ram:000b01f2  mov 0x2,r7
ram:000b01f4  movhi 0x0,r29,lp
ram:000b01f8  movea 0x68,lp,lp
ram:000b01fc  st.w r14,0x0[sp]
ram:000b0200  mov r14,r13
ram:000b0202  jmp [r13]
ram:000b0206  LAB_ram_000b0206: ld.w 0xc[r27],r14
ram:000b020a  movhi 0x0,r29,lp
ram:000b020e  movea 0x7e,lp,lp
ram:000b0212  st.w r14,0x0[sp]
ram:000b0216  mov r14,r13
ram:000b0218  jmp [r13]
ram:000b0228  LAB_ram_000b0228: mov r27,r25
ram:000b022a  LAB_ram_000b022a: ld.w 0x0[r27],r27
ram:000b022e  LAB_ram_000b022e: cmp r0,r27
ram:000b0230  bne 0x000b01b0
ram:000b0232  ld.w 0x18[sp],r25
ram:000b0236  ld.w 0x14[sp],r26
ram:000b023a  ld.w 0x10[sp],r27
ram:000b023e  ld.w 0xc[sp],r29
ram:000b0242  ld.w 0x20[sp],lp
ram:000b0246  ld.w 0x1c[sp],r28
ram:000b024a  addi 0x24,sp,sp
ram:000b024e  jmp [lp]
*/
