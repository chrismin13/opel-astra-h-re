// FUN_ram_00077f26 @ ram:00077f26  (612 bytes)

undefined4 * FUN_ram_00077f26(undefined4 *param_1,undefined1 param_2)

{
  if ((param_1 != (undefined4 *)0x0) ||
     (param_1 = (undefined4 *)FUN_ram_000b52a6(1000), param_1 != (undefined4 *)0x0)) {
    FUN_ram_0008ef5c(param_1,param_2);
    *param_1 = &DAT_ram_000d4a18;
    param_1[0x24] = 2000;
    param_1[0x25] = &DAT_ram_000d49c0;
    param_1[0x25] = &DAT_ram_000d891c;
    *(undefined1 *)(param_1 + 0x26) = 0;
    *(undefined1 *)((int)param_1 + 0x99) = 0;
    *(undefined2 *)((int)param_1 + 0x9a) = 0;
    *(undefined1 *)(param_1 + 0x27) = 1;
    param_1[0x25] = &DAT_ram_000d895c;
    *(undefined1 *)(param_1 + 0x28) = 0;
    *(undefined1 *)((int)param_1 + 0xa1) = 0;
    param_1[0x29] = &DAT_ram_000d49c0;
    param_1[0x29] = &DAT_ram_000d891c;
    *(undefined1 *)(param_1 + 0x2a) = 0;
    *(undefined1 *)((int)param_1 + 0xa9) = 0;
    *(undefined2 *)((int)param_1 + 0xaa) = 0;
    *(undefined1 *)(param_1 + 0x2b) = 1;
    param_1[0x29] = &DAT_ram_000d8a1c;
    param_1[0x6d] = &DAT_ram_000d49c0;
    param_1[0x6d] = &DAT_ram_000d891c;
    *(undefined1 *)(param_1 + 0x6e) = 0;
    *(undefined1 *)((int)param_1 + 0x1b9) = 0;
    *(undefined2 *)((int)param_1 + 0x1ba) = 0;
    *(undefined1 *)(param_1 + 0x6f) = 1;
    param_1[0x6d] = &DAT_ram_000d8a1c;
    param_1[0xb1] = &DAT_ram_000d49c0;
    param_1[0xb1] = &DAT_ram_000d891c;
    *(undefined1 *)(param_1 + 0xb2) = 0;
    *(undefined1 *)((int)param_1 + 0x2c9) = 0;
    *(undefined2 *)((int)param_1 + 0x2ca) = 0;
    *(undefined1 *)(param_1 + 0xb3) = 1;
    param_1[0xb1] = &DAT_ram_000d8a1c;
    param_1[0xf5] = &DAT_ram_000d49c0;
    param_1[0xf5] = &DAT_ram_000d891c;
    *(undefined1 *)(param_1 + 0xf6) = 0;
    *(undefined1 *)((int)param_1 + 0x3d9) = 0;
    *(undefined2 *)((int)param_1 + 0x3da) = 0;
    *(undefined1 *)(param_1 + 0xf7) = 1;
    param_1[0xf5] = &DAT_ram_000d895c;
    *(undefined1 *)(param_1 + 0xf8) = 0;
    *(undefined1 *)((int)param_1 + 0x3e1) = 0;
    param_1[0xf5] = &DAT_ram_000d49d8;
    *(undefined1 *)(param_1 + 3) = 5;
    FUN_ram_0008e8f4(param_1,0);
    FUN_ram_0008e8dc(param_1,0);
    *(undefined1 *)(param_1 + 0x26) = 1;
    FUN_ram_0008b3de(param_1 + 0x25,0);
    FUN_ram_0008b558(param_1 + 0x25,0x70,0);
    *(undefined1 *)(param_1 + 0x2a) = 2;
    FUN_ram_0008b3de(param_1 + 0x29,0x8000);
    FUN_ram_0008b59a(param_1 + 0x29,0,0);
    FUN_ram_0008bc4c(param_1 + 0x29,2);
    FUN_ram_0008b696(param_1 + 0x29,0x29);
    *(undefined1 *)(param_1 + 0x6e) = 4;
    FUN_ram_0008b3de(param_1 + 0x6d,0);
    FUN_ram_0008b59a(param_1 + 0x6d,0,0);
    FUN_ram_0008b696(param_1 + 0x6d,0x28);
    *(undefined1 *)(param_1 + 0xb2) = 5;
    FUN_ram_0008b3de(param_1 + 0xb1,0);
    FUN_ram_0008b59a(param_1 + 0xb1,0,0);
    FUN_ram_0008e6e0(param_1,param_1 + 0x25);
    FUN_ram_0008e6e0(param_1,param_1 + 0x29);
    FUN_ram_0008e6e0(param_1,param_1 + 0x6d);
    FUN_ram_0008e6e0(param_1,param_1 + 0xb1);
    FUN_ram_0008b558(param_1 + 0xf5,0x70,0);
    *(undefined1 *)(param_1 + 0xf9) = 1;
    *(undefined1 *)((int)param_1 + 0x3e5) = 4;
  }
  return param_1;
}


/* ---- disassembly ----
ram:00077f26  add -0xc,sp
ram:00077f28  st.w lp,0x8[sp]
ram:00077f2c  st.w r28,0x4[sp]
ram:00077f30  st.w r29,0x0[sp]
ram:00077f34  mov r6,r29
ram:00077f36  mov r7,r28
ram:00077f38  zxb r28
ram:00077f3a  cmp r0,r29
ram:00077f3c  bne 0x00077f52
ram:00077f3e  movea 0x3e8,r0,r6
ram:00077f42  jarl 0x000b52a6,lp
ram:00077f46  mov r10,r11
ram:00077f48  mov r11,r29
ram:00077f4a  cmp r0,r29
ram:00077f4c  bne 0x00077f52
ram:00077f4e  jr 0x00078176
ram:00077f52  LAB_ram_00077f52: mov r29,r6
ram:00077f54  mov r28,r17
ram:00077f56  mov r17,r7
ram:00077f58  jarl 0x0008ef5c,lp
ram:00077f5c  mov 0xd4a18,r16
ram:00077f62  st.w r16,0x0[r29]
ram:00077f66  movea 0x7d0,r0,r15
ram:00077f6a  st.w r15,0x90[r29]
ram:00077f6e  mov 0xd49c0,r14
ram:00077f74  st.w r14,0x94[r29]
ram:00077f78  mov 0xd891c,r13
ram:00077f7e  st.w r13,0x94[r29]
ram:00077f82  st.b r0,0x98[r29]
ram:00077f86  st.b r0,0x99[r29]
ram:00077f8a  st.h r0,0x9a[r29]
ram:00077f8e  mov 0x1,r12
ram:00077f90  st.b r12,0x9c[r29]
ram:00077f94  mov 0xd895c,r11
ram:00077f9a  st.w r11,0x94[r29]
ram:00077f9e  st.b r0,0xa0[r29]
ram:00077fa2  movea 0xa0,r29,r17
ram:00077fa6  addi 0x1,r17,r10
ram:00077faa  st.b r0,0x0[r10]
ram:00077fae  mov 0xd49c0,r16
ram:00077fb4  st.w r16,0xa4[r29]
ram:00077fb8  mov 0xd891c,r15
ram:00077fbe  st.w r15,0xa4[r29]
ram:00077fc2  st.b r0,0xa8[r29]
ram:00077fc6  st.b r0,0xa9[r29]
ram:00077fca  st.h r0,0xaa[r29]
ram:00077fce  mov 0x1,r14
ram:00077fd0  st.b r14,0xac[r29]
ram:00077fd4  mov 0xd8a1c,r13
ram:00077fda  st.w r13,0xa4[r29]
ram:00077fde  mov 0xd49c0,r12
ram:00077fe4  st.w r12,0x1b4[r29]
ram:00077fe8  mov 0xd891c,r11
ram:00077fee  st.w r11,0x1b4[r29]
ram:00077ff2  st.b r0,0x1b8[r29]
ram:00077ff6  st.b r0,0x1b9[r29]
ram:00077ffa  st.h r0,0x1ba[r29]
ram:00077ffe  mov 0x1,r10
ram:00078000  st.b r10,0x1bc[r29]
ram:00078004  mov 0xd8a1c,r17
ram:0007800a  st.w r17,0x1b4[r29]
ram:0007800e  mov 0xd49c0,r16
ram:00078014  st.w r16,0x2c4[r29]
ram:00078018  mov 0xd891c,r15
ram:0007801e  st.w r15,0x2c4[r29]
ram:00078022  st.b r0,0x2c8[r29]
ram:00078026  st.b r0,0x2c9[r29]
ram:0007802a  st.h r0,0x2ca[r29]
ram:0007802e  mov 0x1,r14
ram:00078030  st.b r14,0x2cc[r29]
ram:00078034  mov 0xd8a1c,r13
ram:0007803a  st.w r13,0x2c4[r29]
ram:0007803e  mov 0xd49c0,r12
ram:00078044  st.w r12,0x3d4[r29]
ram:00078048  mov 0xd891c,r11
ram:0007804e  st.w r11,0x3d4[r29]
ram:00078052  st.b r0,0x3d8[r29]
ram:00078056  st.b r0,0x3d9[r29]
ram:0007805a  st.h r0,0x3da[r29]
ram:0007805e  mov 0x1,r10
ram:00078060  st.b r10,0x3dc[r29]
ram:00078064  mov 0xd895c,r17
ram:0007806a  st.w r17,0x3d4[r29]
ram:0007806e  st.b r0,0x3e0[r29]
ram:00078072  movea 0x3e0,r29,r15
ram:00078076  addi 0x1,r15,r16
ram:0007807a  st.b r0,0x0[r16]
ram:0007807e  mov 0xd49d8,r14
ram:00078084  st.w r14,0x3d4[r29]
ram:00078088  mov 0x5,r13
ram:0007808a  st.b r13,0xc[r29]
ram:0007808e  mov r29,r6
ram:00078090  mov 0x0,r7
ram:00078092  jarl 0x0008e8f4,lp
ram:00078096  mov r29,r6
ram:00078098  mov 0x0,r7
ram:0007809a  jarl 0x0008e8dc,lp
ram:0007809e  mov 0x1,r12
ram:000780a0  st.b r12,0x98[r29]
ram:000780a4  movea 0x94,r29,r6
ram:000780a8  mov 0x0,r7
ram:000780aa  jarl 0x0008b3de,lp
ram:000780ae  movea 0x94,r29,r6
ram:000780b2  movea 0x70,r0,r7
ram:000780b6  mov 0x0,r8
ram:000780b8  jarl 0x0008b558,lp
ram:000780bc  mov 0x2,r11
ram:000780be  st.b r11,0xa8[r29]
ram:000780c2  movea 0xa4,r29,r6
ram:000780c6  ori 0x8000,r0,r7
ram:000780ca  jarl 0x0008b3de,lp
ram:000780ce  movea 0xa4,r29,r6
ram:000780d2  mov 0x0,r7
ram:000780d4  mov 0x0,r8
ram:000780d6  jarl 0x0008b59a,lp
ram:000780da  movea 0xa4,r29,r6
ram:000780de  mov 0x2,r7
ram:000780e0  jarl 0x0008bc4c,lp
ram:000780e4  movea 0xa4,r29,r6
ram:000780e8  movea 0x29,r0,r7
ram:000780ec  jarl 0x0008b696,lp
ram:000780f0  mov 0x4,r10
ram:000780f2  st.b r10,0x1b8[r29]
ram:000780f6  movea 0x1b4,r29,r6
ram:000780fa  mov 0x0,r7
ram:000780fc  jarl 0x0008b3de,lp
ram:00078100  movea 0x1b4,r29,r6
ram:00078104  mov 0x0,r7
ram:00078106  mov 0x0,r8
ram:00078108  jarl 0x0008b59a,lp
ram:0007810c  movea 0x1b4,r29,r6
ram:00078110  movea 0x28,r0,r7
ram:00078114  jarl 0x0008b696,lp
ram:00078118  mov 0x5,r17
ram:0007811a  st.b r17,0x2c8[r29]
ram:0007811e  movea 0x2c4,r29,r6
ram:00078122  mov 0x0,r7
ram:00078124  jarl 0x0008b3de,lp
ram:00078128  movea 0x2c4,r29,r6
ram:0007812c  mov 0x0,r7
ram:0007812e  mov 0x0,r8
ram:00078130  jarl 0x0008b59a,lp
ram:00078134  mov r29,r6
ram:00078136  movea 0x94,r29,r7
ram:0007813a  jarl 0x0008e6e0,lp
ram:0007813e  mov r29,r6
ram:00078140  movea 0xa4,r29,r7
ram:00078144  jarl 0x0008e6e0,lp
ram:00078148  mov r29,r6
ram:0007814a  movea 0x1b4,r29,r7
ram:0007814e  jarl 0x0008e6e0,lp
ram:00078152  mov r29,r6
ram:00078154  movea 0x2c4,r29,r7
ram:00078158  jarl 0x0008e6e0,lp
ram:0007815c  movea 0x3d4,r29,r6
ram:00078160  movea 0x70,r0,r7
ram:00078164  mov 0x0,r8
ram:00078166  jarl 0x0008b558,lp
ram:0007816a  mov 0x1,r16
ram:0007816c  st.b r16,0x3e4[r29]
ram:00078170  mov 0x4,r15
ram:00078172  st.b r15,0x3e5[r29]
ram:00078176  LAB_ram_00078176: mov r29,r11
ram:00078178  mov r11,r10
ram:0007817a  ld.w 0x8[sp],lp
ram:0007817e  ld.w 0x0[sp],r29
ram:00078182  ld.w 0x4[sp],r28
ram:00078186  add 0xc,sp
ram:00078188  jmp [lp]
*/
