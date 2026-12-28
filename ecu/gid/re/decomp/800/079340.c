// FUN_ram_00079340 @ ram:00079340  (118 bytes)

void FUN_ram_00079340(undefined4 *param_1,uint param_2)

{
  if (param_1 != (undefined4 *)0x0) {
    param_1[0x15a] = &DAT_ram_000d4e6c;
    param_1[0x19e] = 0;
    param_1[0x112] = &DAT_ram_000d4e6c;
    param_1[0x156] = 0;
    param_1[0xca] = &DAT_ram_000d4e6c;
    param_1[0x10e] = 0;
    param_1[0x82] = &DAT_ram_000d4e6c;
    param_1[0xc6] = 0;
    param_1[0x3d] = &DAT_ram_000d4cd4;
    param_1[0x81] = 0;
    *param_1 = &DAT_ram_000d8b64;
    param_1[1] = 0;
    if ((param_2 & 1) != 0) {
      FUN_ram_000b5428(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:00079340  add -0x4,sp
ram:00079342  st.w lp,0x0[sp]
ram:00079346  mov r6,r10
ram:00079348  cmp r0,r10
ram:0007934a  be 0x000793ae
ram:0007934c  mov 0xd4e6c,r17
ram:00079352  st.w r17,0x568[r10]
ram:00079356  st.w r0,0x678[r10]
ram:0007935a  mov 0xd4e6c,r16
ram:00079360  st.w r16,0x448[r10]
ram:00079364  st.w r0,0x558[r10]
ram:00079368  mov 0xd4e6c,r15
ram:0007936e  st.w r15,0x328[r10]
ram:00079372  st.w r0,0x438[r10]
ram:00079376  mov 0xd4e6c,r14
ram:0007937c  st.w r14,0x208[r10]
ram:00079380  st.w r0,0x318[r10]
ram:00079384  mov 0xd4cd4,r13
ram:0007938a  st.w r13,0xf4[r10]
ram:0007938e  st.w r0,0x204[r10]
ram:00079392  mov 0xd8b64,r12
ram:00079398  st.w r12,0x0[r10]
ram:0007939c  st.w r0,0x4[r10]
ram:000793a0  andi 0x1,r7,r11
ram:000793a4  cmp r0,r11
ram:000793a6  be 0x000793ae
ram:000793a8  mov r10,r6
ram:000793aa  jarl 0x000b5428,lp
ram:000793ae  LAB_ram_000793ae: ld.w 0x0[sp],lp
ram:000793b2  add 0x4,sp
ram:000793b4  jmp [lp]
*/
