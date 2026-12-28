// FUN_ram_0003e910 @ ram:0003e910  (176 bytes)

undefined1 * FUN_ram_0003e910(undefined1 *param_1,int param_2)

{
  uint uVar1;
  undefined1 local_3;
  undefined1 uStack_2;
  undefined1 uStack_1;
  
  local_3 = DAT_ram_000ca9cc;
  uStack_2 = DAT_ram_000ca9cd;
  uStack_1 = DAT_ram_000ca9ce;
  uVar1 = 0;
  do {
    if (*(byte *)(param_2 + 100) <= uVar1) {
LAB_ram_0003e99a:
      *param_1 = local_3;
      param_1[1] = uStack_2;
      param_1[2] = uStack_1;
      return param_1;
    }
    if (*(char *)(uVar1 * 0xc + param_2 + 0x6d) != '\0') {
      uStack_2 = *(undefined1 *)(uVar1 * 0xc + param_2 + 0x6d);
      local_3 = **(undefined1 **)(uVar1 * 4 + param_2);
      uStack_1 = *(undefined1 *)(uVar1 * 0xc + param_2 + 0x6f);
      goto LAB_ram_0003e99a;
    }
    uVar1 = uVar1 + 1 & 0xff;
  } while( true );
}


/* ---- disassembly ----
ram:0003e910  add -0x4,sp
ram:0003e912  mov 0xca9cc,r17
ram:0003e918  movea 0x1,sp,r16
ram:0003e91c  ld.b 0x0[r17],r15
ram:0003e920  st.b r15,0x0[r16]
ram:0003e924  ld.b 0x1[r17],r14
ram:0003e928  st.b r14,0x1[r16]
ram:0003e92c  ld.b 0x2[r17],r13
ram:0003e930  st.b r13,0x2[r16]
ram:0003e934  mov 0x0,r9
ram:0003e936  br 0x0003e990
ram:0003e938  LAB_ram_0003e938: mulhi 0xc,r9,r12
ram:0003e93c  movea 0x6c,r7,r10
ram:0003e940  mov r12,r11
ram:0003e942  add r10,r11
ram:0003e944  ld.bu 0x1[r11],r17
ram:0003e948  cmp r0,r17
ram:0003e94a  be 0x0003e98c
ram:0003e94c  mulhi 0xc,r9,r16
ram:0003e950  movea 0x6c,r7,r14
ram:0003e954  mov r16,r15
ram:0003e956  add r14,r15
ram:0003e958  ld.bu 0x1[r15],r13
ram:0003e95c  st.b r13,0x2[sp]
ram:0003e960  mov r9,r11
ram:0003e962  shl 0x2,r11
ram:0003e964  mov r11,r12
ram:0003e966  mov r12,r10
ram:0003e968  add r7,r10
ram:0003e96a  ld.w 0x0[r10],r10
ram:0003e96e  ld.bu 0x0[r10],r17
ram:0003e972  st.b r17,0x1[sp]
ram:0003e976  mulhi 0xc,r9,r16
ram:0003e97a  movea 0x6c,r7,r14
ram:0003e97e  mov r16,r15
ram:0003e980  add r14,r15
ram:0003e982  ld.bu 0x3[r15],r13
ram:0003e986  st.b r13,0x3[sp]
ram:0003e98a  br 0x0003e99a
ram:0003e98c  LAB_ram_0003e98c: add 0x1,r9
ram:0003e98e  zxb r9
ram:0003e990  LAB_ram_0003e990: mov r9,r12
ram:0003e992  ld.bu 0x64[r7],r11
ram:0003e996  cmp r11,r12
ram:0003e998  bc 0x0003e938
ram:0003e99a  LAB_ram_0003e99a: movea 0x1,sp,r10
ram:0003e99e  mov r6,r17
ram:0003e9a0  ld.b 0x0[r10],r16
ram:0003e9a4  st.b r16,0x0[r17]
ram:0003e9a8  ld.b 0x1[r10],r15
ram:0003e9ac  st.b r15,0x1[r17]
ram:0003e9b0  ld.b 0x2[r10],r14
ram:0003e9b4  st.b r14,0x2[r17]
ram:0003e9b8  mov r6,r11
ram:0003e9ba  mov r11,r10
ram:0003e9bc  add 0x4,sp
ram:0003e9be  jmp [lp]
*/
