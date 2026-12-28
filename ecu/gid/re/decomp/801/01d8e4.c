// FUN_ram_0001d8e4 @ ram:0001d8e4  (246 bytes)

undefined4 FUN_ram_0001d8e4(void)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  
  if ((DAT_ram_0100318a == '\0') || (DAT_ram_01003154 != 0)) {
    uVar3 = 0;
  }
  else {
    uVar1 = (&DAT_ram_010031e0)[DAT_ram_0100318b];
    iVar2 = FUN_ram_0001e088(&diag_dpids,8,0,0x1b,uVar1);
    if (iVar2 != 0xffff) {
      DAT_ram_010031f9 = uVar1;
      (*(code *)(&PTR_FUN_ram_000409d6_ram_000cbe88)[iVar2 * 2])(&DAT_ram_010031fa);
      DAT_ram_010031f8 = (&DAT_ram_000cbe85)[iVar2 * 8] + '\x01';
      FUN_ram_00040e1a();
      DAT_ram_0100316a = 10;
      DAT_ram_01003154 = 1;
    }
    DAT_ram_0100318b = DAT_ram_0100318b + 1;
    DAT_ram_0100318a = DAT_ram_0100318a + -1;
    uVar3 = 1;
  }
  return uVar3;
}


/* ---- disassembly ----
ram:0001d8e4  add -0x10,sp
ram:0001d8e6  st.w lp,0xc[sp]
ram:0001d8ea  st.w r28,0x8[sp]
ram:0001d8ee  st.w r29,0x4[sp]
ram:0001d8f2  movhi 0x100,r0,r17
ram:0001d8f6  ld.bu 0x318a[r17],r17
ram:0001d8fa  cmp r0,r17
ram:0001d8fc  bnh 0x0001d9c4
ram:0001d8fe  movhi 0x100,r0,r16
ram:0001d902  ld.w 0x3154[r16],r16
ram:0001d906  cmp r0,r16
ram:0001d908  bne 0x0001d9c4
ram:0001d90a  movhi 0x100,r0,r14
ram:0001d90e  ld.bu 0x318b[r14],r14
ram:0001d912  mov 0x10031e0,r13
ram:0001d918  mov r14,r15
ram:0001d91a  add r13,r15
ram:0001d91c  ld.bu 0x0[r15],r28
ram:0001d920  mov 0xcbe84,r6
ram:0001d926  mov r28,r12
ram:0001d928  st.w r12,0x0[sp]
ram:0001d92c  mov 0x8,r7
ram:0001d92e  mov 0x0,r8
ram:0001d930  movea 0x1b,r0,r9
ram:0001d934  jarl 0x0001e088,lp
ram:0001d938  mov r10,r11
ram:0001d93a  mov r11,r12
ram:0001d93c  mov r12,r11
ram:0001d93e  xori 0xffff,r11,r0
ram:0001d942  be 0x0001d9a0
ram:0001d944  mov r12,r17
ram:0001d946  shl 0x3,r17
ram:0001d948  mov r17,r10
ram:0001d94a  mov 0xcbe84,r16
ram:0001d950  mov r10,r29
ram:0001d952  add r16,r29
ram:0001d954  movhi 0x100,r0,r1
ram:0001d958  st.b r28,0x31f9[r1]
ram:0001d95c  mov 0x10031f9,r14
ram:0001d962  addi 0x1,r14,r15
ram:0001d966  mov r15,r6
ram:0001d968  ld.w 0x4[r29],r13
ram:0001d96c  mov 0x1d974,lp
ram:0001d972  jmp [r13]
ram:0001d974  ld.bu 0x1[r29],r12
ram:0001d978  addi 0x1,r12,r11
ram:0001d97c  mov r11,r10
ram:0001d97e  zxb r10
ram:0001d980  movhi 0x100,r0,r1
ram:0001d984  st.b r10,0x31f8[r1]
ram:0001d988  jarl 0x00040e1a,lp
ram:0001d98c  mov 0xa,r17
ram:0001d98e  movhi 0x100,r0,r1
ram:0001d992  st.h r17,0x316a[r1]
ram:0001d996  mov 0x1,r16
ram:0001d998  movhi 0x100,r0,r1
ram:0001d99c  st.w r16,0x3154[r1]
ram:0001d9a0  LAB_ram_0001d9a0: mov 0x100318b,r11
ram:0001d9a6  ld.bu 0x0[r11],r15
ram:0001d9aa  add 0x1,r15
ram:0001d9ac  st.b r15,0x0[r11]
ram:0001d9b0  mov 0x100318a,r11
ram:0001d9b6  ld.bu 0x0[r11],r14
ram:0001d9ba  add -0x1,r14
ram:0001d9bc  st.b r14,0x0[r11]
ram:0001d9c0  mov 0x1,r11
ram:0001d9c2  br 0x0001d9c6
ram:0001d9c4  LAB_ram_0001d9c4: mov 0x0,r11
ram:0001d9c6  LAB_ram_0001d9c6: mov r11,r10
ram:0001d9c8  ld.w 0xc[sp],lp
ram:0001d9cc  ld.w 0x4[sp],r29
ram:0001d9d0  ld.w 0x8[sp],r28
ram:0001d9d4  addi 0x10,sp,sp
ram:0001d9d8  jmp [lp]
*/
