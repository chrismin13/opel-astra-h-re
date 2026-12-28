// FUN_ram_00054876 @ ram:00054876  (94 bytes)

void FUN_ram_00054876(int *param_1,uint param_2)

{
  int iVar1;
  
  param_2 = param_2 & 0xffff;
  if (param_2 != param_1[2]) {
    *(undefined1 *)(param_1 + 4) = 1;
    param_1[2] = param_2;
    if (param_1[3] + -1 < (int)param_2) {
      iVar1 = FUN_ram_000545bc(param_1);
      if (param_1[1] <= iVar1) {
        return;
      }
      iVar1 = FUN_ram_000545bc(param_1);
    }
    else {
      iVar1 = 0;
    }
    param_1[1] = iVar1;
    *param_1 = param_1[2] + -1;
  }
  return;
}


/* ---- disassembly ----
ram:00054876  add -0x8,sp
ram:00054878  st.w lp,0x4[sp]
ram:0005487c  st.w r29,0x0[sp]
ram:00054880  mov r6,r29
ram:00054882  ld.w 0x8[r29],r16
ram:00054886  zxh r7
ram:00054888  cmp r16,r7
ram:0005488a  be 0x000548c8
ram:0005488c  ld.w 0xc[r29],r13
ram:00054890  mov 0x1,r15
ram:00054892  st.b r15,0x10[r29]
ram:00054896  st.w r7,0x8[r29]
ram:0005489a  addi -0x1,r13,r14
ram:0005489e  cmp r14,r7
ram:000548a0  ble 0x000548b8
ram:000548a2  mov r29,r6
ram:000548a4  jarl 0x000545bc,lp
ram:000548a8  ld.w 0x4[r29],r11
ram:000548ac  cmp r10,r11
ram:000548ae  ble 0x000548c8
ram:000548b0  mov r29,r6
ram:000548b2  jarl 0x000545bc,lp
ram:000548b6  br 0x000548ba
ram:000548b8  LAB_ram_000548b8: mov 0x0,r10
ram:000548ba  LAB_ram_000548ba: st.w r10,0x4[r29]
ram:000548be  ld.w 0x8[r29],r10
ram:000548c2  add -0x1,r10
ram:000548c4  st.w r10,0x0[r29]
ram:000548c8  LAB_ram_000548c8: ld.w 0x0[sp],r29
ram:000548cc  ld.w 0x4[sp],lp
ram:000548d0  add 0x8,sp
ram:000548d2  jmp [lp]
*/
