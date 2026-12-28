// FUN_ram_0006f362 @ ram:0006f362  (160 bytes)

void FUN_ram_0006f362(int param_1)

{
  int iVar1;
  int local_c;
  
  if (param_1 != 0) {
    local_c = FUN_ram_0006eb48(*(undefined2 *)(param_1 + 8));
    if (local_c == 0) {
      FUN_ram_0006e986();
    }
    else {
      FUN_ram_0006eb10(*(undefined4 *)(param_1 + 4),*(undefined2 *)(param_1 + 8),local_c);
      *(undefined4 *)(local_c + 0xc) = 1;
      *(undefined4 *)(local_c + 0x10) = DAT_ram_01045708;
      iVar1 = FUN_ram_0003a3a2(0x31,&local_c,4);
      if (iVar1 == 0) {
        FUN_ram_0006eaca(local_c);
        FUN_ram_0002ea64(DAT_ram_01029edc,1);
        log_printf("FURUCOM_WodIndicationHandler: CS_PostMessage returns false\n");
      }
    }
  }
  if (param_1 != 0) {
    FUN_ram_00022a32(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0006f362  add -0xc,sp
ram:0006f364  st.w lp,0x8[sp]
ram:0006f368  st.w r29,0x4[sp]
ram:0006f36c  mov r6,r29
ram:0006f36e  cmp r0,r29
ram:0006f370  be 0x0006f3ec
ram:0006f372  ld.hu 0x8[r29],r17
ram:0006f376  mov r17,r6
ram:0006f378  jarl 0x0006eb48,lp
ram:0006f37c  st.w r10,0x0[sp]
ram:0006f380  ld.w 0x0[sp],r10
ram:0006f384  cmp r0,r10
ram:0006f386  be 0x0006f3e8
ram:0006f388  ld.w 0x4[r29],r6
ram:0006f38c  ld.hu 0x8[r29],r16
ram:0006f390  mov r16,r7
ram:0006f392  ld.w 0x0[sp],r8
ram:0006f396  jarl 0x0006eb10,lp
ram:0006f39a  ld.w 0x0[sp],r15
ram:0006f39e  mov 0x1,r14
ram:0006f3a0  st.w r14,0xc[r15]
ram:0006f3a4  ld.w 0x0[sp],r13
ram:0006f3a8  movhi 0x104,r0,r12
ram:0006f3ac  ld.w 0x5708[r12],r12
ram:0006f3b0  st.w r12,0x10[r13]
ram:0006f3b4  movea 0x0,sp,r7
ram:0006f3b8  movea 0x31,r0,r6
ram:0006f3bc  mov 0x4,r8
ram:0006f3be  jarl 0x0003a3a2,lp
ram:0006f3c2  cmp r0,r10
ram:0006f3c4  bne 0x0006f3ec
ram:0006f3c6  ld.w 0x0[sp],r6
ram:0006f3ca  jarl 0x0006eaca,lp
ram:0006f3ce  movhi 0x103,r0,r6
ram:0006f3d2  ld.w -0x6124[r6],r6
ram:0006f3d6  mov 0x1,r7
ram:0006f3d8  jarl 0x0002ea64,lp
ram:0006f3dc  mov 0xd40c2,r6
ram:0006f3e2  jarl 0x0002eac0,lp
ram:0006f3e6  br 0x0006f3ec
ram:0006f3e8  LAB_ram_0006f3e8: jarl 0x0006e986,lp
ram:0006f3ec  LAB_ram_0006f3ec: cmp r0,r29
ram:0006f3ee  be 0x0006f3f6
ram:0006f3f0  mov r29,r6
ram:0006f3f2  jarl 0x00022a32,lp
ram:0006f3f6  LAB_ram_0006f3f6: ld.w 0x8[sp],lp
ram:0006f3fa  ld.w 0x4[sp],r29
ram:0006f3fe  add 0xc,sp
ram:0006f400  jmp [lp]
*/
