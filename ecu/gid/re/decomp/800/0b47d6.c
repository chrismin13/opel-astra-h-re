// FUN_ram_000b47d6 @ ram:000b47d6  (218 bytes)

undefined4 * FUN_ram_000b47d6(undefined4 *param_1,undefined1 param_2)

{
  if ((param_1 != (undefined4 *)0x0) ||
     (param_1 = (undefined4 *)FUN_ram_000b52a6(0x1a0), param_1 != (undefined4 *)0x0)) {
    FUN_ram_0008ef5c(param_1,param_2);
    *param_1 = &DAT_ram_000f0fd8;
    param_1[0x24] = &DAT_ram_000f0fc0;
    param_1[0x24] = &DAT_ram_000d891c;
    *(undefined1 *)(param_1 + 0x25) = 0;
    *(undefined1 *)((int)param_1 + 0x95) = 0;
    *(undefined2 *)((int)param_1 + 0x96) = 0;
    *(undefined1 *)(param_1 + 0x26) = 1;
    param_1[0x24] = &DAT_ram_000d8a1c;
    *(undefined1 *)(param_1 + 3) = 0x12;
    FUN_ram_0008e8f4(param_1,0);
    FUN_ram_0008e8dc(param_1,0);
    *(undefined1 *)(param_1 + 0x25) = 5;
    FUN_ram_0008b3de(param_1 + 0x24,0);
    FUN_ram_0008b59a(param_1 + 0x24,0,0);
    FUN_ram_0008bc4c(param_1 + 0x24,2);
    FUN_ram_0008b696(param_1 + 0x24,0x2c);
    FUN_ram_0008e6e0(param_1,param_1 + 0x24);
    *(undefined1 *)((int)param_1 + 10) = 1;
  }
  return param_1;
}


/* ---- disassembly ----
ram:000b47d6  add -0xc,sp
ram:000b47d8  st.w lp,0x8[sp]
ram:000b47dc  st.w r28,0x4[sp]
ram:000b47e0  st.w r29,0x0[sp]
ram:000b47e4  mov r6,r29
ram:000b47e6  mov r7,r28
ram:000b47e8  zxb r28
ram:000b47ea  cmp r0,r29
ram:000b47ec  bne 0x000b47fe
ram:000b47ee  movea 0x1a0,r0,r6
ram:000b47f2  jarl 0x000b52a6,lp
ram:000b47f6  mov r10,r11
ram:000b47f8  mov r11,r29
ram:000b47fa  cmp r0,r29
ram:000b47fc  be 0x000b489c
ram:000b47fe  LAB_ram_000b47fe: mov r29,r6
ram:000b4800  mov r28,r17
ram:000b4802  mov r17,r7
ram:000b4804  jarl 0x0008ef5c,lp
ram:000b4808  mov 0xf0fd8,r16
ram:000b480e  st.w r16,0x0[r29]
ram:000b4812  mov 0xf0fc0,r15
ram:000b4818  st.w r15,0x90[r29]
ram:000b481c  mov 0xd891c,r14
ram:000b4822  st.w r14,0x90[r29]
ram:000b4826  st.b r0,0x94[r29]
ram:000b482a  st.b r0,0x95[r29]
ram:000b482e  st.h r0,0x96[r29]
ram:000b4832  mov 0x1,r13
ram:000b4834  st.b r13,0x98[r29]
ram:000b4838  mov 0xd8a1c,r12
ram:000b483e  st.w r12,0x90[r29]
ram:000b4842  movea 0x12,r0,r11
ram:000b4846  st.b r11,0xc[r29]
ram:000b484a  mov r29,r6
ram:000b484c  mov 0x0,r7
ram:000b484e  jarl 0x0008e8f4,lp
ram:000b4852  mov r29,r6
ram:000b4854  mov 0x0,r7
ram:000b4856  jarl 0x0008e8dc,lp
ram:000b485a  mov 0x5,r10
ram:000b485c  st.b r10,0x94[r29]
ram:000b4860  movea 0x90,r29,r6
ram:000b4864  mov 0x0,r7
ram:000b4866  jarl 0x0008b3de,lp
ram:000b486a  movea 0x90,r29,r6
ram:000b486e  mov 0x0,r7
ram:000b4870  mov 0x0,r8
ram:000b4872  jarl 0x0008b59a,lp
ram:000b4876  movea 0x90,r29,r6
ram:000b487a  mov 0x2,r7
ram:000b487c  jarl 0x0008bc4c,lp
ram:000b4880  movea 0x90,r29,r6
ram:000b4884  movea 0x2c,r0,r7
ram:000b4888  jarl 0x0008b696,lp
ram:000b488c  mov r29,r6
ram:000b488e  movea 0x90,r29,r7
ram:000b4892  jarl 0x0008e6e0,lp
ram:000b4896  mov 0x1,r17
ram:000b4898  st.b r17,0xa[r29]
ram:000b489c  LAB_ram_000b489c: mov r29,r11
ram:000b489e  mov r11,r10
ram:000b48a0  ld.w 0x8[sp],lp
ram:000b48a4  ld.w 0x0[sp],r29
ram:000b48a8  ld.w 0x4[sp],r28
ram:000b48ac  add 0xc,sp
ram:000b48ae  jmp [lp]
*/
