// FUN_ram_00063ee2 @ ram:00063ee2  (224 bytes)

int FUN_ram_00063ee2(int param_1)

{
  if ((param_1 != 0) || (param_1 = FUN_ram_000b52a6(0xd84), param_1 != 0)) {
    FUN_ram_00063c3e(param_1);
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
    *(undefined **)(param_1 + 0x2c) = &DAT_ram_000d1538;
    FUN_ram_00063d08(param_1 + 0x188);
    FUN_ram_000b4f18(param_1 + 0x490,0x28,0x14,FUN_ram_00063d60);
    FUN_ram_000b4f18(param_1 + 0x7b0,0x28,0x14,FUN_ram_00063d60);
    FUN_ram_000b4f18(param_1 + 0xad0,0xf,0x14,FUN_ram_00063d60);
    FUN_ram_000b4f18(param_1 + 0xbfc,8,0x14,FUN_ram_00063d60);
    FUN_ram_0004c72a(param_1 + 0xca4);
    DAT_ram_01029bdc = param_1;
    FUN_ram_00063e1c(param_1);
  }
  return param_1;
}


/* ---- disassembly ----
ram:00063ee2  add -0x8,sp
ram:00063ee4  st.w lp,0x4[sp]
ram:00063ee8  st.w r29,0x0[sp]
ram:00063eec  mov r6,r29
ram:00063eee  cmp r0,r29
ram:00063ef0  bne 0x00063f00
ram:00063ef2  movea 0xd84,r0,r6
ram:00063ef6  jarl 0x000b52a6,lp
ram:00063efa  mov r10,r29
ram:00063efc  cmp r0,r29
ram:00063efe  be 0x00063fb4
ram:00063f00  LAB_ram_00063f00: mov r29,r6
ram:00063f02  jarl 0x00063c3e,lp
ram:00063f06  st.w r0,0x78[r29]
ram:00063f0a  st.b r0,0x68[r29]
ram:00063f0e  mov 0x1,r16
ram:00063f10  st.b r16,0x69[r29]
ram:00063f14  st.b r0,0x6a[r29]
ram:00063f18  st.w r0,0x6c[r29]
ram:00063f1c  st.b r0,0x70[r29]
ram:00063f20  st.b r0,0xd[r29]
ram:00063f24  st.b r0,0x73[r29]
ram:00063f28  st.b r0,0x71[r29]
ram:00063f2c  st.b r0,0x74[r29]
ram:00063f30  movea 0xff,r0,r15
ram:00063f34  st.b r15,0x72[r29]
ram:00063f38  mov 0xd1538,r14
ram:00063f3e  st.w r14,0x2c[r29]
ram:00063f42  movea 0x188,r29,r6
ram:00063f46  jarl 0x00063d08,lp
ram:00063f4a  movea 0x490,r29,r6
ram:00063f4e  mov 0x63d60,r9
ram:00063f54  movea 0x28,r0,r7
ram:00063f58  movea 0x14,r0,r8
ram:00063f5c  jarl 0x000b4f18,lp
ram:00063f60  movea 0x7b0,r29,r6
ram:00063f64  mov 0x63d60,r9
ram:00063f6a  movea 0x28,r0,r7
ram:00063f6e  movea 0x14,r0,r8
ram:00063f72  jarl 0x000b4f18,lp
ram:00063f76  movea 0xad0,r29,r6
ram:00063f7a  mov 0x63d60,r9
ram:00063f80  mov 0xf,r7
ram:00063f82  movea 0x14,r0,r8
ram:00063f86  jarl 0x000b4f18,lp
ram:00063f8a  movea 0xbfc,r29,r6
ram:00063f8e  mov 0x63d60,r9
ram:00063f94  mov 0x8,r7
ram:00063f96  movea 0x14,r0,r8
ram:00063f9a  jarl 0x000b4f18,lp
ram:00063f9e  movea 0xca4,r29,r6
ram:00063fa2  jarl 0x0004c72a,lp
ram:00063fa6  movhi 0x103,r0,r1
ram:00063faa  st.w r29,-0x6424[r1]
ram:00063fae  mov r29,r6
ram:00063fb0  jarl 0x00063e1c,lp
ram:00063fb4  LAB_ram_00063fb4: mov r29,r10
ram:00063fb6  ld.w 0x0[sp],r29
ram:00063fba  ld.w 0x4[sp],lp
ram:00063fbe  add 0x8,sp
ram:00063fc0  jmp [lp]
*/
