// FUN_ram_000548b0 @ ram:000548b0  (94 bytes)

void FUN_ram_000548b0(int *param_1,uint param_2)

{
  int iVar1;
  
  param_2 = param_2 & 0xffff;
  if (param_2 != param_1[2]) {
    *(undefined1 *)(param_1 + 4) = 1;
    param_1[2] = param_2;
    if (param_1[3] + -1 < (int)param_2) {
      iVar1 = FUN_ram_000545f6(param_1);
      if (param_1[1] <= iVar1) {
        return;
      }
      iVar1 = FUN_ram_000545f6(param_1);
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
ram:000548b0  add -0x8,sp
ram:000548b2  st.w lp,0x4[sp]
ram:000548b6  st.w r29,0x0[sp]
ram:000548ba  mov r6,r29
ram:000548bc  ld.w 0x8[r29],r16
ram:000548c0  zxh r7
ram:000548c2  cmp r16,r7
ram:000548c4  be 0x00054902
ram:000548c6  ld.w 0xc[r29],r13
ram:000548ca  mov 0x1,r15
ram:000548cc  st.b r15,0x10[r29]
ram:000548d0  st.w r7,0x8[r29]
ram:000548d4  addi -0x1,r13,r14
ram:000548d8  cmp r14,r7
ram:000548da  ble 0x000548f2
ram:000548dc  mov r29,r6
ram:000548de  jarl 0x000545f6,lp
ram:000548e2  ld.w 0x4[r29],r11
ram:000548e6  cmp r10,r11
ram:000548e8  ble 0x00054902
ram:000548ea  mov r29,r6
ram:000548ec  jarl 0x000545f6,lp
ram:000548f0  br 0x000548f4
ram:000548f2  LAB_ram_000548f2: mov 0x0,r10
ram:000548f4  LAB_ram_000548f4: st.w r10,0x4[r29]
ram:000548f8  ld.w 0x8[r29],r10
ram:000548fc  add -0x1,r10
ram:000548fe  st.w r10,0x0[r29]
ram:00054902  LAB_ram_00054902: ld.w 0x0[sp],r29
ram:00054906  ld.w 0x4[sp],lp
ram:0005490a  add 0x8,sp
ram:0005490c  jmp [lp]
*/
