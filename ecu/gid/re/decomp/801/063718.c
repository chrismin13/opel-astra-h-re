// FUN_ram_00063718 @ ram:00063718  (168 bytes)

int FUN_ram_00063718(int param_1)

{
  if ((param_1 != 0) || (param_1 = FUN_ram_000b6166(0x4860), param_1 != 0)) {
    FUN_ram_000636c4(param_1);
    *(undefined4 *)(param_1 + 0x78) = 0;
    *(undefined1 *)(param_1 + 0x68) = 0;
    *(undefined1 *)(param_1 + 0x69) = 1;
    *(undefined1 *)(param_1 + 0x6a) = 0;
    *(undefined4 *)(param_1 + 0x6c) = 0;
    *(undefined1 *)(param_1 + 0x70) = 0;
    *(undefined1 *)(param_1 + 0xd) = 0;
    *(undefined1 *)(param_1 + 0x73) = 0;
    *(undefined1 *)(param_1 + 0x71) = 0;
    *(undefined1 *)(param_1 + 0x74) = 0;
    *(undefined1 *)(param_1 + 0x72) = 0xff;
    *(undefined **)(param_1 + 0x2c) = &DAT_ram_000d1cf0;
    *(undefined1 *)(param_1 + 0x7c) = 1;
    FUN_ram_000b5dd8(param_1 + 0x2a50,0x28,0x10,FUN_ram_0006249a);
    FUN_ram_000b5dd8(param_1 + 0x2cd0,0x20,0xdc,FUN_ram_00062446);
    *(undefined1 *)(param_1 + 0x4850) = 0;
    *(undefined1 *)(param_1 + 0x4851) = 1;
  }
  return param_1;
}


/* ---- disassembly ----
ram:00063718  add -0x8,sp
ram:0006371a  st.w lp,0x4[sp]
ram:0006371e  st.w r29,0x0[sp]
ram:00063722  mov r6,r29
ram:00063724  cmp r0,r29
ram:00063726  bne 0x00063736
ram:00063728  movea 0x4860,r0,r6
ram:0006372c  jarl 0x000b6166,lp
ram:00063730  mov r10,r29
ram:00063732  cmp r0,r29
ram:00063734  be 0x000637b2
ram:00063736  LAB_ram_00063736: mov r29,r6
ram:00063738  jarl 0x000636c4,lp
ram:0006373c  st.w r0,0x78[r29]
ram:00063740  st.b r0,0x68[r29]
ram:00063744  mov 0x1,r16
ram:00063746  st.b r16,0x69[r29]
ram:0006374a  st.b r0,0x6a[r29]
ram:0006374e  st.w r0,0x6c[r29]
ram:00063752  st.b r0,0x70[r29]
ram:00063756  st.b r0,0xd[r29]
ram:0006375a  st.b r0,0x73[r29]
ram:0006375e  st.b r0,0x71[r29]
ram:00063762  st.b r0,0x74[r29]
ram:00063766  movea 0xff,r0,r15
ram:0006376a  st.b r15,0x72[r29]
ram:0006376e  mov 0xd1cf0,r14
ram:00063774  st.w r14,0x2c[r29]
ram:00063778  st.b r16,0x7c[r29]
ram:0006377c  movea 0x2a50,r29,r6
ram:00063780  mov 0x6249a,r9
ram:00063786  movea 0x28,r0,r7
ram:0006378a  movea 0x10,r0,r8
ram:0006378e  jarl 0x000b5dd8,lp
ram:00063792  movea 0x2cd0,r29,r6
ram:00063796  mov 0x62446,r9
ram:0006379c  movea 0x20,r0,r7
ram:000637a0  movea 0xdc,r0,r8
ram:000637a4  jarl 0x000b5dd8,lp
ram:000637a8  st.b r0,0x4850[r29]
ram:000637ac  mov 0x1,r12
ram:000637ae  st.b r12,0x4851[r29]
ram:000637b2  LAB_ram_000637b2: mov r29,r10
ram:000637b4  ld.w 0x0[sp],r29
ram:000637b8  ld.w 0x4[sp],lp
ram:000637bc  add 0x8,sp
ram:000637be  jmp [lp]
*/
