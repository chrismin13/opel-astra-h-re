// dtc_status_by_code @ ram:0001e53e  (158 bytes)

/* (3-byte code) Status of one code */

undefined4 dtc_status_by_code(undefined1 *param_1)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar2 = dtc_find_code(&dtc_table,0xc,0,0x20,
                        (uint)CONCAT12(*param_1,CONCAT11(param_1[1],param_1[2])));
  if (iVar2 == 0xffff) {
    uVar4 = 0;
  }
  else {
    iVar3 = diag_return_1b(iVar2);
    if (iVar3 == 0) {
      uVar4 = 0;
    }
    else {
      iVar3 = diag_feature_enabled(iVar2);
      if (iVar3 == 0) {
        uVar1 = dtc_status(iVar2);
        param_1[3] = uVar1;
      }
      else {
        param_1[3] = 0;
      }
      uVar4 = 1;
    }
  }
  return uVar4;
}


/* ---- disassembly ----
ram:0001e53e  add -0x10,sp
ram:0001e540  st.w lp,0xc[sp]
ram:0001e544  st.w r28,0x8[sp]
ram:0001e548  st.w r29,0x4[sp]
ram:0001e54c  mov r6,r29
ram:0001e54e  ld.bu 0x0[r29],r17
ram:0001e552  mov r17,r16
ram:0001e554  mov r16,r15
ram:0001e556  shl 0x10,r15
ram:0001e558  ld.bu 0x1[r29],r14
ram:0001e55c  mov r14,r13
ram:0001e55e  mov r13,r12
ram:0001e560  shl 0x8,r12
ram:0001e562  ld.bu 0x2[r29],r11
ram:0001e566  mov r11,r10
ram:0001e568  or r12,r10
ram:0001e56a  or r15,r10
ram:0001e56c  mov 0xc50f4,r6
ram:0001e572  st.w r10,0x0[sp]
ram:0001e576  mov 0xc,r7
ram:0001e578  mov 0x0,r8
ram:0001e57a  movea 0x20,r0,r9
ram:0001e57e  jarl 0x0001e7b8,lp
ram:0001e582  mov r10,r11
ram:0001e584  mov r11,r28
ram:0001e586  mov r28,r17
ram:0001e588  xori 0xffff,r17,r0
ram:0001e58c  bne 0x0001e592
ram:0001e58e  mov 0x0,r11
ram:0001e590  br 0x0001e5c8
ram:0001e592  LAB_ram_0001e592: mov r28,r16
ram:0001e594  mov r16,r6
ram:0001e596  jarl 0x0003e7d8,lp
ram:0001e59a  mov r10,r11
ram:0001e59c  cmp r0,r11
ram:0001e59e  bne 0x0001e5a4
ram:0001e5a0  mov 0x0,r11
ram:0001e5a2  br 0x0001e5c8
ram:0001e5a4  LAB_ram_0001e5a4: mov r28,r15
ram:0001e5a6  mov r15,r6
ram:0001e5a8  jarl 0x0003e740,lp
ram:0001e5ac  mov r10,r11
ram:0001e5ae  cmp r0,r11
ram:0001e5b0  be 0x0001e5b8
ram:0001e5b2  st.b r0,0x3[r29]
ram:0001e5b6  br 0x0001e5c6
ram:0001e5b8  LAB_ram_0001e5b8: mov r28,r14
ram:0001e5ba  mov r14,r6
ram:0001e5bc  jarl 0x0001e44c,lp
ram:0001e5c0  mov r10,r11
ram:0001e5c2  st.b r11,0x3[r29]
ram:0001e5c6  LAB_ram_0001e5c6: mov 0x1,r11
ram:0001e5c8  LAB_ram_0001e5c8: mov r11,r10
ram:0001e5ca  ld.w 0xc[sp],lp
ram:0001e5ce  ld.w 0x4[sp],r29
ram:0001e5d2  ld.w 0x8[sp],r28
ram:0001e5d6  addi 0x10,sp,sp
ram:0001e5da  jmp [lp]
*/
