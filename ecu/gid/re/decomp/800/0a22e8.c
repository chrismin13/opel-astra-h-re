// FUN_ram_000a22e8 @ ram:000a22e8  (250 bytes)

void FUN_ram_000a22e8(int *param_1)

{
  int iVar1;
  undefined1 uVar2;
  int local_18;
  undefined1 uStack_14;
  undefined1 uStack_13;
  
  uVar2 = 0;
  if (*(byte *)(param_1 + 1) < 7) {
    iVar1 = (uint)*(byte *)(param_1 + 1) * 0x2c;
    if (*(int *)(&DAT_ram_01041778 + iVar1) == 6) {
      if (*(int *)(&DAT_ram_0104177c + iVar1) == *param_1) {
        (&DAT_ram_01041784)[iVar1] = *(undefined1 *)((int)param_1 + 5);
        uVar2 = *(undefined1 *)((int)param_1 + 5);
      }
      else {
        uVar2 = 0;
        FUN_ram_0002ed06(DAT_ram_010414e0,1);
        log_printf("ProcessKeyGroupLock: Internal FU 0x%x that is NOT key user tried to lock key group 0x%x, not allowed"
                   ,*param_1,(&DAT_ram_01041774)[iVar1]);
      }
    }
    else {
      uVar2 = 0;
      FUN_ram_0002ed06(DAT_ram_010414e0,1);
      log_printf("ProcessKeyGroupLock: Internal FU 0x%x tried to lock external key group 0x%x, not allowed"
                 ,*param_1,(&DAT_ram_01041774)[iVar1]);
    }
  }
  else {
    FUN_ram_0002ed06(DAT_ram_010414e0,1);
    log_printf("ProcessKeyGroupLock: Unknown key group 0x%x from FU 0x%x",(char)param_1[1],*param_1)
    ;
  }
  local_18 = *param_1;
  uStack_14 = (undefined1)param_1[1];
  uStack_13 = uVar2;
  cs_post_message(0x2a,&local_18,8);
  return;
}


/* ---- disassembly ----
ram:000a22e8  addi -0x18,sp,sp
ram:000a22ec  st.w lp,0x14[sp]
ram:000a22f0  st.w r27,0x10[sp]
ram:000a22f4  st.w r28,0xc[sp]
ram:000a22f8  st.w r29,0x8[sp]
ram:000a22fc  mov r6,r29
ram:000a22fe  mov 0x0,r27
ram:000a2300  ld.bu 0x4[r29],r17
ram:000a2304  cmp 0x7,r17
ram:000a2306  bnc 0x000a2388
ram:000a2308  ld.bu 0x4[r29],r15
ram:000a230c  mulhi 0x2c,r15,r16
ram:000a2310  mov 0x1041774,r14
ram:000a2316  mov r16,r28
ram:000a2318  add r14,r28
ram:000a231a  ld.w 0x4[r28],r13
ram:000a231e  cmp 0x6,r13
ram:000a2320  bne 0x000a2362
ram:000a2322  ld.w 0x0[r29],r12
ram:000a2326  ld.w 0x8[r28],r11
ram:000a232a  cmp r12,r11
ram:000a232c  bne 0x000a233c
ram:000a232e  ld.bu 0x5[r29],r10
ram:000a2332  st.b r10,0x10[r28]
ram:000a2336  ld.bu 0x5[r29],r27
ram:000a233a  br 0x000a23aa
ram:000a233c  LAB_ram_000a233c: mov 0x0,r27
ram:000a233e  movhi 0x104,r0,r6
ram:000a2342  ld.w 0x14e0[r6],r6
ram:000a2346  mov 0x1,r7
ram:000a2348  jarl 0x0002ed06,lp
ram:000a234c  ld.w 0x0[r29],r7
ram:000a2350  ld.bu 0x0[r28],r17
ram:000a2354  mov r17,r8
ram:000a2356  mov 0xdaee4,r6
ram:000a235c  jarl 0x0002ed62,lp
ram:000a2360  br 0x000a23aa
ram:000a2362  LAB_ram_000a2362: mov 0x0,r27
ram:000a2364  movhi 0x104,r0,r6
ram:000a2368  ld.w 0x14e0[r6],r6
ram:000a236c  mov 0x1,r7
ram:000a236e  jarl 0x0002ed06,lp
ram:000a2372  ld.w 0x0[r29],r7
ram:000a2376  ld.bu 0x0[r28],r16
ram:000a237a  mov r16,r8
ram:000a237c  mov 0xdaf4c,r6
ram:000a2382  jarl 0x0002ed62,lp
ram:000a2386  br 0x000a23aa
ram:000a2388  LAB_ram_000a2388: movhi 0x104,r0,r6
ram:000a238c  ld.w 0x14e0[r6],r6
ram:000a2390  mov 0x1,r7
ram:000a2392  jarl 0x0002ed06,lp
ram:000a2396  ld.bu 0x4[r29],r15
ram:000a239a  mov r15,r7
ram:000a239c  ld.w 0x0[r29],r8
ram:000a23a0  mov 0xdaea8,r6
ram:000a23a6  jarl 0x0002ed62,lp
ram:000a23aa  LAB_ram_000a23aa: ld.w 0x0[r29],r14
ram:000a23ae  st.w r14,0x0[sp]
ram:000a23b2  ld.bu 0x4[r29],r13
ram:000a23b6  st.b r13,0x4[sp]
ram:000a23ba  st.b r27,0x5[sp]
ram:000a23be  movea 0x0,sp,r7
ram:000a23c2  movea 0x2a,r0,r6
ram:000a23c6  mov 0x8,r8
ram:000a23c8  jarl 0x0003a4e6,lp
ram:000a23cc  ld.w 0x14[sp],lp
ram:000a23d0  ld.w 0x8[sp],r29
ram:000a23d4  ld.w 0xc[sp],r28
ram:000a23d8  ld.w 0x10[sp],r27
ram:000a23dc  addi 0x18,sp,sp
ram:000a23e0  jmp [lp]
*/
