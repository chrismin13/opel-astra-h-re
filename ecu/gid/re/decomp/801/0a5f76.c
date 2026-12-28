// FUN_ram_000a5f76 @ ram:000a5f76  (322 bytes)

void FUN_ram_000a5f76(uint param_1,ushort param_2)

{
  ushort uVar1;
  
  uVar1 = DAT_ram_fffff68e;
  if (param_1 != 0) {
    if (param_1 == 1) {
      if (DAT_ram_0100255d == '\0') {
        DAT_ram_0100255d = '\x01';
        DAT_ram_fffff424 = DAT_ram_fffff424 & 0xfd;
        DAT_ram_fffff444 = DAT_ram_fffff444 | 2;
        DAT_ram_fffff404 = DAT_ram_fffff404 & 0xfd;
        if (DAT_ram_01002563 != '\0') {
          DAT_ram_01002563 = '\0';
          FUN_ram_000a6190();
        }
      }
      DAT_ram_fffff64e = (undefined2)(((uint)param_2 * 0x1430) / 1000);
      uVar1 = DAT_ram_fffff68e;
    }
    else if (param_1 < 3) {
      DAT_ram_fffff424 = DAT_ram_fffff424 & 0xfb;
      DAT_ram_fffff444 = DAT_ram_fffff444 & 0xfb;
      DAT_ram_fffff404 = DAT_ram_fffff404 | 4;
    }
    else if (param_1 == 3) {
      if (DAT_ram_0100255e == '\0') {
        DAT_ram_0100255e = '\x01';
        DAT_ram_fffff426 = DAT_ram_fffff426 & 0xf7;
        DAT_ram_fffff446 = DAT_ram_fffff446 | 8;
        DAT_ram_fffff406 = DAT_ram_fffff406 & 0xf7;
        if (DAT_ram_01002562 != '\0') {
          DAT_ram_01002562 = '\0';
          FUN_ram_000a61cc();
        }
      }
      DAT_ram_fffff692 = (undefined2)(((uint)param_2 * 0xc80) / 10000);
      uVar1 = DAT_ram_fffff68e;
    }
    else if ((param_1 == 4) && (uVar1 = param_2, DAT_ram_0100255f == '\0')) {
      DAT_ram_0100255f = '\x01';
      DAT_ram_fffff426 = DAT_ram_fffff426 & 0xfd;
      DAT_ram_fffff446 = DAT_ram_fffff446 | 2;
      DAT_ram_fffff406 = DAT_ram_fffff406 & 0xfd;
      uVar1 = param_2;
      if (DAT_ram_01002562 != '\0') {
        DAT_ram_01002562 = '\0';
        FUN_ram_000a61cc();
        uVar1 = param_2;
      }
    }
  }
  DAT_ram_fffff68e = uVar1;
  return;
}


/* ---- disassembly ----
ram:000a5f76  add -0x8,sp
ram:000a5f78  st.w lp,0x4[sp]
ram:000a5f7c  st.w r29,0x0[sp]
ram:000a5f80  mov r7,r29
ram:000a5f82  zxh r29
ram:000a5f84  mov r6,r10
ram:000a5f86  cmp 0x1,r10
ram:000a5f88  bnc 0x000a5f8e
ram:000a5f8a  jr 0x000a60ac
ram:000a5f8e  LAB_ram_000a5f8e: be 0x000a5f9e
ram:000a5f90  cmp 0x3,r10
ram:000a5f92  bc 0x000a5ffe
ram:000a5f94  be 0x000a600c
ram:000a5f96  cmp 0x4,r10
ram:000a5f98  be 0x000a606c
ram:000a5f9a  jr 0x000a60ac
ram:000a5f9e  LAB_ram_000a5f9e: movhi 0x100,r0,r17
ram:000a5fa2  ld.bu 0x255d[r17],r17
ram:000a5fa6  cmp r0,r17
ram:000a5fa8  bne 0x000a5fda
ram:000a5faa  mov 0x1,r16
ram:000a5fac  movhi 0x100,r0,r1
ram:000a5fb0  st.b r16,0x255d[r1]
ram:000a5fb4  clr1 0x1,-0xbdc[r0]
ram:000a5fb8  set1 0x1,-0xbbc[r0]
ram:000a5fbc  clr1 0x1,-0xbfc[r0]
ram:000a5fc0  movhi 0x100,r0,r15
ram:000a5fc4  ld.bu 0x2563[r15],r15
ram:000a5fc8  cmp r0,r15
ram:000a5fca  be 0x000a5fda
ram:000a5fcc  mov 0x0,r19
ram:000a5fce  movhi 0x100,r0,r1
ram:000a5fd2  st.b r19,0x2563[r1]
ram:000a5fd6  jarl 0x000a6190,lp
ram:000a5fda  LAB_ram_000a5fda: movea 0x1430,r0,r12
ram:000a5fde  mov r12,r13
ram:000a5fe0  mulu r29,r13,r0
ram:000a5fe4  mov r13,r14
ram:000a5fe6  mov r14,r11
ram:000a5fe8  movea 0x3e8,r0,r10
ram:000a5fec  divu r10,r11,r0
ram:000a5ff0  mov r11,r17
ram:000a5ff2  zxh r17
ram:000a5ff4  mov r17,r7
ram:000a5ff6  mov r7,r29
ram:000a5ff8  st.h r29,-0x9b2[r0]
ram:000a5ffc  br 0x000a60ac
ram:000a5ffe  LAB_ram_000a5ffe: clr1 0x2,-0xbdc[r0]
ram:000a6002  clr1 0x2,-0xbbc[r0]
ram:000a6006  set1 0x2,-0xbfc[r0]
ram:000a600a  br 0x000a60ac
ram:000a600c  LAB_ram_000a600c: movhi 0x100,r0,r16
ram:000a6010  ld.bu 0x255e[r16],r16
ram:000a6014  cmp r0,r16
ram:000a6016  bne 0x000a6048
ram:000a6018  mov 0x1,r15
ram:000a601a  movhi 0x100,r0,r1
ram:000a601e  st.b r15,0x255e[r1]
ram:000a6022  clr1 0x3,-0xbda[r0]
ram:000a6026  set1 0x3,-0xbba[r0]
ram:000a602a  clr1 0x3,-0xbfa[r0]
ram:000a602e  movhi 0x100,r0,r14
ram:000a6032  ld.bu 0x2562[r14],r14
ram:000a6036  cmp r0,r14
ram:000a6038  be 0x000a6048
ram:000a603a  mov 0x0,r19
ram:000a603c  movhi 0x100,r0,r1
ram:000a6040  st.b r19,0x2562[r1]
ram:000a6044  jarl 0x000a61cc,lp
ram:000a6048  LAB_ram_000a6048: movea 0xc80,r0,r11
ram:000a604c  mov r11,r12
ram:000a604e  mulu r29,r12,r0
ram:000a6052  mov r12,r13
ram:000a6054  mov r13,r10
ram:000a6056  movea 0x2710,r0,r17
ram:000a605a  divu r17,r10,r0
ram:000a605e  mov r10,r16
ram:000a6060  zxh r16
ram:000a6062  mov r16,r7
ram:000a6064  mov r7,r29
ram:000a6066  st.h r29,-0x96e[r0]
ram:000a606a  br 0x000a60ac
ram:000a606c  LAB_ram_000a606c: movhi 0x100,r0,r15
ram:000a6070  ld.bu 0x255f[r15],r15
ram:000a6074  cmp r0,r15
ram:000a6076  bne 0x000a60a8
ram:000a6078  mov 0x1,r14
ram:000a607a  movhi 0x100,r0,r1
ram:000a607e  st.b r14,0x255f[r1]
ram:000a6082  clr1 0x1,-0xbda[r0]
ram:000a6086  set1 0x1,-0xbba[r0]
ram:000a608a  clr1 0x1,-0xbfa[r0]
ram:000a608e  movhi 0x100,r0,r13
ram:000a6092  ld.bu 0x2562[r13],r13
ram:000a6096  cmp r0,r13
ram:000a6098  be 0x000a60a8
ram:000a609a  mov 0x0,r19
ram:000a609c  movhi 0x100,r0,r1
ram:000a60a0  st.b r19,0x2562[r1]
ram:000a60a4  jarl 0x000a61cc,lp
ram:000a60a8  LAB_ram_000a60a8: st.h r29,-0x972[r0]
ram:000a60ac  LAB_ram_000a60ac: ld.w 0x4[sp],lp
ram:000a60b0  ld.w 0x0[sp],r29
ram:000a60b4  add 0x8,sp
ram:000a60b6  jmp [lp]
*/
