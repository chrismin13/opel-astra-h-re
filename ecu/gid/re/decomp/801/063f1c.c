// FUN_ram_00063f1c @ ram:00063f1c  (224 bytes)

int FUN_ram_00063f1c(int param_1)

{
  if ((param_1 != 0) || (param_1 = FUN_ram_000b6166(0xd84), param_1 != 0)) {
    FUN_ram_00063c78(param_1);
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
    *(undefined **)(param_1 + 0x2c) = &DAT_ram_000d255c;
    FUN_ram_00063d42(param_1 + 0x188);
    FUN_ram_000b5dd8(param_1 + 0x490,0x28,0x14,FUN_ram_00063d9a);
    FUN_ram_000b5dd8(param_1 + 0x7b0,0x28,0x14,FUN_ram_00063d9a);
    FUN_ram_000b5dd8(param_1 + 0xad0,0xf,0x14,FUN_ram_00063d9a);
    FUN_ram_000b5dd8(param_1 + 0xbfc,8,0x14,FUN_ram_00063d9a);
    FUN_ram_0004c74c(param_1 + 0xca4);
    DAT_ram_01029d0c = param_1;
    FUN_ram_00063e56(param_1);
  }
  return param_1;
}


/* ---- disassembly ----
ram:00063f1c  add -0x8,sp
ram:00063f1e  st.w lp,0x4[sp]
ram:00063f22  st.w r29,0x0[sp]
ram:00063f26  mov r6,r29
ram:00063f28  cmp r0,r29
ram:00063f2a  bne 0x00063f3a
ram:00063f2c  movea 0xd84,r0,r6
ram:00063f30  jarl 0x000b6166,lp
ram:00063f34  mov r10,r29
ram:00063f36  cmp r0,r29
ram:00063f38  be 0x00063fee
ram:00063f3a  LAB_ram_00063f3a: mov r29,r6
ram:00063f3c  jarl 0x00063c78,lp
ram:00063f40  st.w r0,0x78[r29]
ram:00063f44  st.b r0,0x68[r29]
ram:00063f48  mov 0x1,r16
ram:00063f4a  st.b r16,0x69[r29]
ram:00063f4e  st.b r0,0x6a[r29]
ram:00063f52  st.w r0,0x6c[r29]
ram:00063f56  st.b r0,0x70[r29]
ram:00063f5a  st.b r0,0xd[r29]
ram:00063f5e  st.b r0,0x73[r29]
ram:00063f62  st.b r0,0x71[r29]
ram:00063f66  st.b r0,0x74[r29]
ram:00063f6a  movea 0xff,r0,r15
ram:00063f6e  st.b r15,0x72[r29]
ram:00063f72  mov 0xd255c,r14
ram:00063f78  st.w r14,0x2c[r29]
ram:00063f7c  movea 0x188,r29,r6
ram:00063f80  jarl 0x00063d42,lp
ram:00063f84  movea 0x490,r29,r6
ram:00063f88  mov 0x63d9a,r9
ram:00063f8e  movea 0x28,r0,r7
ram:00063f92  movea 0x14,r0,r8
ram:00063f96  jarl 0x000b5dd8,lp
ram:00063f9a  movea 0x7b0,r29,r6
ram:00063f9e  mov 0x63d9a,r9
ram:00063fa4  movea 0x28,r0,r7
ram:00063fa8  movea 0x14,r0,r8
ram:00063fac  jarl 0x000b5dd8,lp
ram:00063fb0  movea 0xad0,r29,r6
ram:00063fb4  mov 0x63d9a,r9
ram:00063fba  mov 0xf,r7
ram:00063fbc  movea 0x14,r0,r8
ram:00063fc0  jarl 0x000b5dd8,lp
ram:00063fc4  movea 0xbfc,r29,r6
ram:00063fc8  mov 0x63d9a,r9
ram:00063fce  mov 0x8,r7
ram:00063fd0  movea 0x14,r0,r8
ram:00063fd4  jarl 0x000b5dd8,lp
ram:00063fd8  movea 0xca4,r29,r6
ram:00063fdc  jarl 0x0004c74c,lp
ram:00063fe0  movhi 0x103,r0,r1
ram:00063fe4  st.w r29,-0x62f4[r1]
ram:00063fe8  mov r29,r6
ram:00063fea  jarl 0x00063e56,lp
ram:00063fee  LAB_ram_00063fee: mov r29,r10
ram:00063ff0  ld.w 0x0[sp],r29
ram:00063ff4  ld.w 0x4[sp],lp
ram:00063ff8  add 0x8,sp
ram:00063ffa  jmp [lp]
*/
