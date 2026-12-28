// FUN_ram_0005e986 @ ram:0005e986  (148 bytes)

undefined4
FUN_ram_0005e986(undefined4 param_1,ushort param_2,uint param_3,uint param_4,undefined2 *param_5)

{
  undefined *puVar1;
  uint uVar2;
  
  param_4 = param_4 & 0xff;
  if ((PTR_DAT_ram_000fcdc0_ram_000f70bc != (undefined *)0x0) && (0xfd < param_2)) {
    puVar1 = PTR_DAT_ram_000fcdc0_ram_000f70bc;
    if (param_2 != 0xfe) {
      puVar1 = PTR_DAT_ram_000fcdc0_ram_000f70bc + 0x2a;
    }
    if ((puVar1 != (undefined *)0x0) && ((param_3 & 0xff) < 2)) {
      if (param_2 == 0xfe) {
        uVar2 = 4;
        if (param_4 != 5) {
          uVar2 = param_4;
        }
      }
      else {
        uVar2 = 8;
        if (param_4 != 9) {
          uVar2 = param_4;
        }
      }
      *param_5 = *(undefined2 *)(puVar1 + 2);
      param_5[1] = *(undefined2 *)(puVar1 + 4);
      return *(undefined4 *)
              (PTR_PTR_ram_000f7038 +
              (uint)*(ushort *)(puVar1 + (uVar2 + (param_3 & 0xff) * 9) * 2 + 6) * 4);
    }
  }
  return 0;
}


/* ---- disassembly ----
ram:0005e986  add -0x8,sp
ram:0005e988  zxh r7
ram:0005e98a  st.w r28,0x4[sp]
ram:0005e98e  st.w r29,0x0[sp]
ram:0005e992  mov r8,r29
ram:0005e994  movhi 0xf,r0,r8
ram:0005e998  ld.w 0x70bc[r8],r8
ram:0005e99c  zxb r29
ram:0005e99e  zxb r9
ram:0005e9a0  ld.w 0x8[sp],r28
ram:0005e9a4  cmp r0,r8
ram:0005e9a6  be 0x0005e9c0
ram:0005e9a8  addi -0xfe,r7,r0
ram:0005e9ac  bnc 0x0005e9c0
ram:0005e9ae  addi -0xfe,r7,r0
ram:0005e9b2  be 0x0005e9b8
ram:0005e9b4  addi 0x2a,r8,r8
ram:0005e9b8  LAB_ram_0005e9b8: cmp r0,r8
ram:0005e9ba  be 0x0005e9c0
ram:0005e9bc  cmp 0x1,r29
ram:0005e9be  bnh 0x0005e9c4
ram:0005e9c0  LAB_ram_0005e9c0: mov 0x0,r10
ram:0005e9c2  br 0x0005ea0e
ram:0005e9c4  LAB_ram_0005e9c4: addi -0xfe,r7,r0
ram:0005e9c8  bne 0x0005e9d6
ram:0005e9ca  mov 0x4,r12
ram:0005e9cc  cmp 0x5,r9
ram:0005e9ce  be 0x0005e9e0
ram:0005e9d0  mov r9,r12
ram:0005e9d2  zxb r12
ram:0005e9d4  br 0x0005e9e0
ram:0005e9d6  LAB_ram_0005e9d6: mov 0x8,r12
ram:0005e9d8  cmp 0x9,r9
ram:0005e9da  be 0x0005e9e0
ram:0005e9dc  mov r9,r12
ram:0005e9de  zxb r12
ram:0005e9e0  LAB_ram_0005e9e0: mulhi 0x9,r29,r15
ram:0005e9e4  ld.h 0x2[r8],r17
ram:0005e9e8  add r15,r12
ram:0005e9ea  shl 0x1,r12
ram:0005e9ec  st.h r17,0x0[r28]
ram:0005e9f0  ld.h 0x4[r8],r16
ram:0005e9f4  add r8,r12
ram:0005e9f6  st.h r16,0x2[r28]
ram:0005e9fa  ld.hu 0x6[r12],r14
ram:0005e9fe  movhi 0xf,r0,r12
ram:0005ea02  ld.w 0x7038[r12],r12
ram:0005ea06  shl 0x2,r14
ram:0005ea08  add r12,r14
ram:0005ea0a  ld.w 0x0[r14],r10
ram:0005ea0e  LAB_ram_0005ea0e: ld.w 0x4[sp],r28
ram:0005ea12  ld.w 0x0[sp],r29
ram:0005ea16  add 0x8,sp
ram:0005ea18  jmp [lp]
*/
