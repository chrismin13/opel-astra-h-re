// FUN_ram_0007c8d6 @ ram:0007c8d6  (1084 bytes)

undefined4 * FUN_ram_0007c8d6(undefined4 *param_1,undefined4 param_2)

{
  if ((param_1 != (undefined4 *)0x0) ||
     (param_1 = (undefined4 *)FUN_ram_000b52a6(0xb88), param_1 != (undefined4 *)0x0)) {
    *param_1 = &DAT_ram_000d52a4;
    *param_1 = &DAT_ram_000d8bf4;
    *(undefined1 *)(param_1 + 1) = 0;
    param_1[2] = 0;
    *param_1 = &DAT_ram_000d5320;
    FUN_ram_0008dd1e(param_1 + 3);
    FUN_ram_000b5324(param_1 + 0xc,0x110);
    param_1[0xc] = &DAT_ram_000d52a4;
    param_1[0xc] = &DAT_ram_000d891c;
    *(undefined1 *)(param_1 + 0xd) = 0;
    *(undefined1 *)((int)param_1 + 0x35) = 0;
    *(undefined2 *)((int)param_1 + 0x36) = 0;
    *(undefined1 *)(param_1 + 0xe) = 1;
    param_1[0xc] = &DAT_ram_000d8a1c;
    param_1[0xc] = &DAT_ram_000d8aac;
    param_1[0x50] = 0;
    param_1[0x51] = 0;
    FUN_ram_000b4f18(param_1 + 0x52,4,0x10,FUN_ram_0007c48c);
    FUN_ram_000b4f18(param_1 + 0x62,5,0x110,FUN_ram_0007c514);
    param_1[0x1b6] = &DAT_ram_000d52a4;
    param_1[0x1b6] = &DAT_ram_000d8b64;
    param_1[0x1b7] = 0;
    *(undefined1 *)(param_1 + 0x1b8) = 0;
    *(undefined1 *)((int)param_1 + 0x6e1) = 1;
    *(undefined1 *)((int)param_1 + 0x6e2) = 0;
    *(undefined1 *)((int)param_1 + 0x6e3) = 0;
    *(undefined1 *)(param_1 + 0x1b9) = 0;
    *(undefined1 *)((int)param_1 + 0x6e5) = 0;
    *(undefined1 *)((int)param_1 + 0x6e6) = 0;
    *(undefined2 *)(param_1 + 0x1ba) = 0;
    param_1[0x1d9] = &DAT_ram_000d52a4;
    param_1[0x1d9] = &DAT_ram_000d891c;
    *(undefined1 *)(param_1 + 0x1da) = 0;
    *(undefined1 *)((int)param_1 + 0x769) = 0;
    *(undefined2 *)((int)param_1 + 0x76a) = 0;
    *(undefined1 *)(param_1 + 0x1db) = 1;
    param_1[0x1d9] = &DAT_ram_000d895c;
    *(undefined1 *)(param_1 + 0x1dc) = 0;
    *(undefined1 *)((int)param_1 + 0x771) = 0;
    param_1[0x1d9] = &DAT_ram_000d52bc;
    param_1[0x25d] = &DAT_ram_000d52a4;
    param_1[0x25d] = &DAT_ram_000d891c;
    *(undefined1 *)(param_1 + 0x25e) = 0;
    *(undefined1 *)((int)param_1 + 0x979) = 0;
    *(undefined2 *)((int)param_1 + 0x97a) = 0;
    *(undefined1 *)(param_1 + 0x25f) = 1;
    param_1[0x25d] = &DAT_ram_000d895c;
    *(undefined1 *)(param_1 + 0x260) = 0;
    *(undefined1 *)((int)param_1 + 0x981) = 0;
    param_1[0x25d] = &DAT_ram_000d52bc;
    param_1[0x2e1] = param_2;
    *(undefined1 *)((int)param_1 + 0x13) = 1;
    menu_set_cursor(param_1 + 3,1);
    FUN_ram_0008ddc2(param_1 + 3,0x6280);
    *(undefined1 *)(param_1 + 0xd) = 1;
    FUN_ram_0008b3de(param_1 + 0xc,0x8000);
    FUN_ram_0008b59a(param_1 + 0xc,0,0);
    FUN_ram_0008dcb6(param_1 + 0xc,param_1 + 0x1b6);
    FUN_ram_0008dd90(param_1 + 3,param_1 + 0xc);
    *(undefined1 *)(param_1 + 0x1b9) = 0xfe;
    FUN_ram_0008e8f4(param_1 + 0x1b6,1);
    FUN_ram_0008e8dc(param_1 + 0x1b6,6);
    FUN_ram_0008e8b4(param_1 + 0x1b6,0xff);
    *(undefined1 *)(param_1 + 0x53) = 1;
    FUN_ram_0008b3de(param_1 + 0x52,0);
    FUN_ram_0008b558(param_1 + 0x52,0x60,0);
    *(undefined1 *)(param_1 + 0x57) = 2;
    FUN_ram_0008b3de(param_1 + 0x56,0);
    FUN_ram_0008b536(param_1 + 0x56,4,7);
    *(undefined1 *)(param_1 + 0x5b) = 3;
    FUN_ram_0008b3de(param_1 + 0x5a,0);
    FUN_ram_0008b536(param_1 + 0x5a,4,0x22);
    *(undefined1 *)(param_1 + 0x5f) = 4;
    FUN_ram_0008b3de(param_1 + 0x5e,0);
    FUN_ram_0008b536(param_1 + 0x5e,0xc,0x20);
    *(undefined1 *)(param_1 + 99) = 5;
    FUN_ram_0008b3de(param_1 + 0x62,0);
    *(undefined1 *)(param_1 + 0xa7) = 6;
    FUN_ram_0008b3de(param_1 + 0xa6,0);
    *(undefined1 *)(param_1 + 0xeb) = 7;
    FUN_ram_0008b3de(param_1 + 0xea,0);
    *(undefined1 *)(param_1 + 0x12f) = 8;
    FUN_ram_0008b3de(param_1 + 0x12e,0);
    *(undefined1 *)(param_1 + 0x173) = 9;
    FUN_ram_0008b3de(param_1 + 0x172,0);
    FUN_ram_0008e6e0(param_1 + 0x1b6,param_1 + 0x52);
    FUN_ram_0008e6e0(param_1 + 0x1b6,param_1 + 0x56);
    FUN_ram_0008e6e0(param_1 + 0x1b6,param_1 + 0x5a);
    FUN_ram_0008e6e0(param_1 + 0x1b6,param_1 + 0x5e);
    FUN_ram_0008e6e0(param_1 + 0x1b6,param_1 + 0x62);
    FUN_ram_0008e6e0(param_1 + 0x1b6,param_1 + 0xa6);
    FUN_ram_0008e6e0(param_1 + 0x1b6,param_1 + 0xea);
    FUN_ram_0008e6e0(param_1 + 0x1b6,param_1 + 0x12e);
    FUN_ram_0008e6e0(param_1 + 0x1b6,param_1 + 0x172);
    *(undefined1 *)(param_1 + 1) = 4;
    param_1[2] = param_1 + 3;
    FUN_ram_0008b536(param_1 + 0x1d9,4,7);
    FUN_ram_0008b536(param_1 + 0x25d,0xc,0x20);
  }
  return param_1;
}


/* ---- disassembly ----
ram:0007c8d6  add -0xc,sp
ram:0007c8d8  st.w lp,0x8[sp]
ram:0007c8dc  st.w r28,0x4[sp]
ram:0007c8e0  st.w r29,0x0[sp]
ram:0007c8e4  mov r6,r29
ram:0007c8e6  mov r7,r28
ram:0007c8e8  cmp r0,r29
ram:0007c8ea  bne 0x0007c900
ram:0007c8ec  movea 0xb88,r0,r6
ram:0007c8f0  jarl 0x000b52a6,lp
ram:0007c8f4  mov r10,r11
ram:0007c8f6  mov r11,r29
ram:0007c8f8  cmp r0,r29
ram:0007c8fa  bne 0x0007c900
ram:0007c8fc  jr 0x0007ccfe
ram:0007c900  LAB_ram_0007c900: mov 0xd52a4,r17
ram:0007c906  st.w r17,0x0[r29]
ram:0007c90a  mov 0xd8bf4,r16
ram:0007c910  st.w r16,0x0[r29]
ram:0007c914  st.b r0,0x4[r29]
ram:0007c918  st.w r0,0x8[r29]
ram:0007c91c  mov 0xd5320,r15
ram:0007c922  st.w r15,0x0[r29]
ram:0007c926  movea 0xc,r29,r6
ram:0007c92a  jarl 0x0008dd1e,lp
ram:0007c92e  movea 0x30,r29,r6
ram:0007c932  movea 0x110,r0,r7
ram:0007c936  jarl 0x000b5324,lp
ram:0007c93a  mov 0xd52a4,r14
ram:0007c940  st.w r14,0x30[r29]
ram:0007c944  mov 0xd891c,r13
ram:0007c94a  st.w r13,0x30[r29]
ram:0007c94e  st.b r0,0x34[r29]
ram:0007c952  st.b r0,0x35[r29]
ram:0007c956  st.h r0,0x36[r29]
ram:0007c95a  mov 0x1,r12
ram:0007c95c  st.b r12,0x38[r29]
ram:0007c960  mov 0xd8a1c,r11
ram:0007c966  st.w r11,0x30[r29]
ram:0007c96a  mov 0xd8aac,r10
ram:0007c970  st.w r10,0x30[r29]
ram:0007c974  st.w r0,0x140[r29]
ram:0007c978  st.w r0,0x144[r29]
ram:0007c97c  movea 0x148,r29,r6
ram:0007c980  mov 0x7c48c,r9
ram:0007c986  mov 0x4,r7
ram:0007c988  movea 0x10,r0,r8
ram:0007c98c  jarl 0x000b4f18,lp
ram:0007c990  movea 0x188,r29,r6
ram:0007c994  mov 0x7c514,r9
ram:0007c99a  mov 0x5,r7
ram:0007c99c  movea 0x110,r0,r8
ram:0007c9a0  jarl 0x000b4f18,lp
ram:0007c9a4  mov 0xd52a4,r17
ram:0007c9aa  st.w r17,0x6d8[r29]
ram:0007c9ae  mov 0xd8b64,r16
ram:0007c9b4  st.w r16,0x6d8[r29]
ram:0007c9b8  st.w r0,0x6dc[r29]
ram:0007c9bc  st.b r0,0x6e0[r29]
ram:0007c9c0  mov 0x1,r15
ram:0007c9c2  st.b r15,0x6e1[r29]
ram:0007c9c6  st.b r0,0x6e2[r29]
ram:0007c9ca  st.b r0,0x6e3[r29]
ram:0007c9ce  st.b r0,0x6e4[r29]
ram:0007c9d2  st.b r0,0x6e5[r29]
ram:0007c9d6  st.b r0,0x6e6[r29]
ram:0007c9da  st.h r0,0x6e8[r29]
ram:0007c9de  mov 0xd52a4,r14
ram:0007c9e4  st.w r14,0x764[r29]
ram:0007c9e8  mov 0xd891c,r13
ram:0007c9ee  st.w r13,0x764[r29]
ram:0007c9f2  st.b r0,0x768[r29]
ram:0007c9f6  st.b r0,0x769[r29]
ram:0007c9fa  st.h r0,0x76a[r29]
ram:0007c9fe  mov 0x1,r12
ram:0007ca00  st.b r12,0x76c[r29]
ram:0007ca04  mov 0xd895c,r11
ram:0007ca0a  st.w r11,0x764[r29]
ram:0007ca0e  st.b r0,0x770[r29]
ram:0007ca12  movea 0x770,r29,r17
ram:0007ca16  addi 0x1,r17,r10
ram:0007ca1a  st.b r0,0x0[r10]
ram:0007ca1e  mov 0xd52bc,r16
ram:0007ca24  st.w r16,0x764[r29]
ram:0007ca28  mov 0xd52a4,r15
ram:0007ca2e  st.w r15,0x974[r29]
ram:0007ca32  mov 0xd891c,r14
ram:0007ca38  st.w r14,0x974[r29]
ram:0007ca3c  st.b r0,0x978[r29]
ram:0007ca40  st.b r0,0x979[r29]
ram:0007ca44  st.h r0,0x97a[r29]
ram:0007ca48  mov 0x1,r13
ram:0007ca4a  st.b r13,0x97c[r29]
ram:0007ca4e  mov 0xd895c,r12
ram:0007ca54  st.w r12,0x974[r29]
ram:0007ca58  st.b r0,0x980[r29]
ram:0007ca5c  movea 0x980,r29,r10
ram:0007ca60  addi 0x1,r10,r11
ram:0007ca64  st.b r0,0x0[r11]
ram:0007ca68  mov 0xd52bc,r17
ram:0007ca6e  st.w r17,0x974[r29]
ram:0007ca72  st.w r28,0xb84[r29]
ram:0007ca76  mov 0x1,r16
ram:0007ca78  st.b r16,0x13[r29]
ram:0007ca7c  movea 0xc,r29,r6
ram:0007ca80  mov 0x1,r7
ram:0007ca82  jarl 0x0008ddda,lp
ram:0007ca86  movea 0xc,r29,r6
ram:0007ca8a  movea 0x6280,r0,r7
ram:0007ca8e  jarl 0x0008ddc2,lp
ram:0007ca92  mov 0x1,r15
ram:0007ca94  st.b r15,0x34[r29]
ram:0007ca98  movea 0x30,r29,r6
ram:0007ca9c  ori 0x8000,r0,r7
ram:0007caa0  jarl 0x0008b3de,lp
ram:0007caa4  movea 0x30,r29,r6
ram:0007caa8  mov 0x0,r7
ram:0007caaa  mov 0x0,r8
ram:0007caac  jarl 0x0008b59a,lp
ram:0007cab0  movea 0x30,r29,r6
ram:0007cab4  movea 0x6d8,r29,r7
ram:0007cab8  jarl 0x0008dcb6,lp
ram:0007cabc  movea 0xc,r29,r6
ram:0007cac0  movea 0x30,r29,r7
ram:0007cac4  jarl 0x0008dd90,lp
ram:0007cac8  movea 0xfe,r0,r14
ram:0007cacc  st.b r14,0x6e4[r29]
ram:0007cad0  movea 0x6d8,r29,r6
ram:0007cad4  mov 0x1,r7
ram:0007cad6  jarl 0x0008e8f4,lp
ram:0007cada  movea 0x6d8,r29,r6
ram:0007cade  mov 0x6,r7
ram:0007cae0  jarl 0x0008e8dc,lp
ram:0007cae4  movea 0x6d8,r29,r6
ram:0007cae8  movea 0xff,r0,r7
ram:0007caec  jarl 0x0008e8b4,lp
ram:0007caf0  movea 0x148,r29,r10
ram:0007caf4  mov 0x1,r13
ram:0007caf6  st.b r13,0x4[r10]
ram:0007cafa  movea 0x148,r29,r6
ram:0007cafe  mov 0x0,r7
ram:0007cb00  jarl 0x0008b3de,lp
ram:0007cb04  movea 0x148,r29,r6
ram:0007cb08  movea 0x60,r0,r7
ram:0007cb0c  mov 0x0,r8
ram:0007cb0e  jarl 0x0008b558,lp
ram:0007cb12  movea 0x148,r29,r11
ram:0007cb16  addi 0x10,r11,r12
ram:0007cb1a  mov r12,r11
ram:0007cb1c  mov 0x2,r10
ram:0007cb1e  st.b r10,0x4[r11]
ram:0007cb22  movea 0x148,r29,r16
ram:0007cb26  addi 0x10,r16,r17
ram:0007cb2a  mov r17,r6
ram:0007cb2c  mov 0x0,r7
ram:0007cb2e  jarl 0x0008b3de,lp
ram:0007cb32  movea 0x148,r29,r14
ram:0007cb36  addi 0x10,r14,r15
ram:0007cb3a  mov r15,r6
ram:0007cb3c  mov 0x4,r7
ram:0007cb3e  mov 0x7,r8
ram:0007cb40  jarl 0x0008b536,lp
ram:0007cb44  movea 0x148,r29,r12
ram:0007cb48  addi 0x20,r12,r13
ram:0007cb4c  mov r13,r10
ram:0007cb4e  mov 0x3,r11
ram:0007cb50  st.b r11,0x4[r10]
ram:0007cb54  movea 0x148,r29,r17
ram:0007cb58  addi 0x20,r17,r10
ram:0007cb5c  mov r10,r6
ram:0007cb5e  mov 0x0,r7
ram:0007cb60  jarl 0x0008b3de,lp
ram:0007cb64  movea 0x148,r29,r15
ram:0007cb68  addi 0x20,r15,r16
ram:0007cb6c  mov r16,r6
ram:0007cb6e  mov 0x4,r7
ram:0007cb70  movea 0x22,r0,r8
ram:0007cb74  jarl 0x0008b536,lp
ram:0007cb78  movea 0x148,r29,r13
ram:0007cb7c  addi 0x30,r13,r14
ram:0007cb80  mov r14,r10
ram:0007cb82  mov 0x4,r12
ram:0007cb84  st.b r12,0x4[r10]
ram:0007cb88  movea 0x148,r29,r10
ram:0007cb8c  addi 0x30,r10,r11
ram:0007cb90  mov r11,r6
ram:0007cb92  mov 0x0,r7
ram:0007cb94  jarl 0x0008b3de,lp
ram:0007cb98  movea 0x148,r29,r16
ram:0007cb9c  addi 0x30,r16,r17
ram:0007cba0  mov r17,r6
ram:0007cba2  mov 0xc,r7
ram:0007cba4  movea 0x20,r0,r8
ram:0007cba8  jarl 0x0008b536,lp
ram:0007cbac  movea 0x188,r29,r10
ram:0007cbb0  mov 0x5,r15
ram:0007cbb2  st.b r15,0x4[r10]
ram:0007cbb6  movea 0x188,r29,r6
ram:0007cbba  mov 0x0,r7
ram:0007cbbc  jarl 0x0008b3de,lp
ram:0007cbc0  movea 0x188,r29,r13
ram:0007cbc4  addi 0x110,r13,r14
ram:0007cbc8  mov r14,r10
ram:0007cbca  mov 0x6,r12
ram:0007cbcc  st.b r12,0x4[r10]
ram:0007cbd0  movea 0x188,r29,r10
ram:0007cbd4  addi 0x110,r10,r11
ram:0007cbd8  mov r11,r6
ram:0007cbda  mov 0x0,r7
ram:0007cbdc  jarl 0x0008b3de,lp
ram:0007cbe0  movea 0x188,r29,r16
ram:0007cbe4  addi 0x220,r16,r17
ram:0007cbe8  mov r17,r10
ram:0007cbea  mov 0x7,r15
ram:0007cbec  st.b r15,0x4[r10]
ram:0007cbf0  movea 0x188,r29,r13
ram:0007cbf4  addi 0x220,r13,r14
ram:0007cbf8  mov r14,r6
ram:0007cbfa  mov 0x0,r7
ram:0007cbfc  jarl 0x0008b3de,lp
ram:0007cc00  movea 0x188,r29,r11
ram:0007cc04  addi 0x330,r11,r12
ram:0007cc08  mov r12,r11
ram:0007cc0a  mov 0x8,r10
ram:0007cc0c  st.b r10,0x4[r11]
ram:0007cc10  movea 0x188,r29,r16
ram:0007cc14  addi 0x330,r16,r17
ram:0007cc18  mov r17,r6
ram:0007cc1a  mov 0x0,r7
ram:0007cc1c  jarl 0x0008b3de,lp
ram:0007cc20  movea 0x188,r29,r14
ram:0007cc24  addi 0x440,r14,r15
ram:0007cc28  mov r15,r10
ram:0007cc2a  mov 0x9,r13
ram:0007cc2c  st.b r13,0x4[r10]
ram:0007cc30  movea 0x188,r29,r11
ram:0007cc34  addi 0x440,r11,r12
ram:0007cc38  mov r12,r6
ram:0007cc3a  mov 0x0,r7
ram:0007cc3c  jarl 0x0008b3de,lp
ram:0007cc40  movea 0x6d8,r29,r6
ram:0007cc44  movea 0x148,r29,r7
ram:0007cc48  jarl 0x0008e6e0,lp
ram:0007cc4c  movea 0x6d8,r29,r6
ram:0007cc50  movea 0x148,r29,r17
ram:0007cc54  addi 0x10,r17,r10
ram:0007cc58  mov r10,r7
ram:0007cc5a  jarl 0x0008e6e0,lp
ram:0007cc5e  movea 0x6d8,r29,r6
ram:0007cc62  movea 0x148,r29,r15
ram:0007cc66  addi 0x20,r15,r16
ram:0007cc6a  mov r16,r7
ram:0007cc6c  jarl 0x0008e6e0,lp
ram:0007cc70  movea 0x6d8,r29,r6
ram:0007cc74  movea 0x148,r29,r13
ram:0007cc78  addi 0x30,r13,r14
ram:0007cc7c  mov r14,r7
ram:0007cc7e  jarl 0x0008e6e0,lp
ram:0007cc82  movea 0x6d8,r29,r6
ram:0007cc86  movea 0x188,r29,r7
ram:0007cc8a  jarl 0x0008e6e0,lp
ram:0007cc8e  movea 0x6d8,r29,r6
ram:0007cc92  movea 0x188,r29,r11
ram:0007cc96  addi 0x110,r11,r12
ram:0007cc9a  mov r12,r7
ram:0007cc9c  jarl 0x0008e6e0,lp
ram:0007cca0  movea 0x6d8,r29,r6
ram:0007cca4  movea 0x188,r29,r17
ram:0007cca8  addi 0x220,r17,r10
ram:0007ccac  mov r10,r7
ram:0007ccae  jarl 0x0008e6e0,lp
ram:0007ccb2  movea 0x6d8,r29,r6
ram:0007ccb6  movea 0x188,r29,r15
ram:0007ccba  addi 0x330,r15,r16
ram:0007ccbe  mov r16,r7
ram:0007ccc0  jarl 0x0008e6e0,lp
ram:0007ccc4  movea 0x6d8,r29,r6
ram:0007ccc8  movea 0x188,r29,r13
ram:0007cccc  addi 0x440,r13,r14
ram:0007ccd0  mov r14,r7
ram:0007ccd2  jarl 0x0008e6e0,lp
ram:0007ccd6  mov 0x4,r12
ram:0007ccd8  st.b r12,0x4[r29]
ram:0007ccdc  movea 0xc,r29,r11
ram:0007cce0  st.w r11,0x8[r29]
ram:0007cce4  movea 0x764,r29,r6
ram:0007cce8  mov 0x4,r7
ram:0007ccea  mov 0x7,r8
ram:0007ccec  jarl 0x0008b536,lp
ram:0007ccf0  movea 0x974,r29,r6
ram:0007ccf4  mov 0xc,r7
ram:0007ccf6  movea 0x20,r0,r8
ram:0007ccfa  jarl 0x0008b536,lp
ram:0007ccfe  LAB_ram_0007ccfe: mov r29,r11
ram:0007cd00  mov r11,r10
ram:0007cd02  ld.w 0x8[sp],lp
ram:0007cd06  ld.w 0x0[sp],r29
ram:0007cd0a  ld.w 0x4[sp],r28
ram:0007cd0e  add 0xc,sp
ram:0007cd10  jmp [lp]
*/
