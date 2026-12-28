// FUN_ram_00009cf0 @ ram:00009cf0  (212 bytes)

void FUN_ram_00009cf0(short param_1)

{
  short sVar1;
  uint uVar2;
  uint uVar3;
  char cStack_11;
  
  sVar1 = DAT_ram_01000006;
  if (DAT_ram_01000006 != param_1) {
    uVar2 = FUN_ram_00009c92(param_1);
    uVar3 = 0;
    do {
      if (((uVar2 & 1 << (uVar3 & 0x1f)) != 0) && (uVar3 != 6)) {
        cStack_11 = (char)uVar3 + '@';
        FUN_ram_0003a638(0x30,&cStack_11,1);
        if (uVar3 == 1) {
          DAT_ram_01044dfc = DAT_ram_01044dfc & 0xfd;
          FUN_ram_00019cd8(0);
        }
        else if ((5 < uVar3) && (uVar3 != 6)) {
          if (uVar3 < 8) {
            DAT_ram_01044e04 = DAT_ram_01044e04 & 0xfd;
            FUN_ram_00019c3e(0);
          }
          else if (uVar3 == 8) {
            DAT_ram_01044e0c = DAT_ram_01044e0c & 0xfd;
            FUN_ram_00019ba4(0);
          }
        }
      }
      uVar3 = uVar3 + 1 & 0xffff;
      sVar1 = param_1;
    } while (uVar3 < 0x10);
  }
  DAT_ram_01000006 = sVar1;
  return;
}


/* ---- disassembly ----
ram:00009cf0  addi -0x14,sp,sp
ram:00009cf4  st.w lp,0x10[sp]
ram:00009cf8  st.w r27,0xc[sp]
ram:00009cfc  st.w r28,0x8[sp]
ram:00009d00  st.w r29,0x4[sp]
ram:00009d04  mov r6,r28
ram:00009d06  zxh r28
ram:00009d08  movhi 0x100,r0,r17
ram:00009d0c  ld.hu 0x6[r17],r17
ram:00009d10  mov r28,r16
ram:00009d12  cmp r16,r17
ram:00009d14  be 0x00009dae
ram:00009d16  mov r28,r15
ram:00009d18  mov r15,r6
ram:00009d1a  jarl 0x00009c92,lp
ram:00009d1e  mov r10,r27
ram:00009d20  mov 0x0,r29
ram:00009d22  LAB_ram_00009d22: mov r29,r14
ram:00009d24  mov 0x1,r12
ram:00009d26  mov r12,r13
ram:00009d28  shl r14,r13
ram:00009d2c  mov r27,r11
ram:00009d2e  mov r11,r10
ram:00009d30  and r13,r10
ram:00009d32  cmp r0,r10
ram:00009d34  be 0x00009d9a
ram:00009d36  mov r29,r17
ram:00009d38  cmp 0x6,r17
ram:00009d3a  be 0x00009d9a
ram:00009d3c  mov r29,r16
ram:00009d3e  addi 0x40,r16,r15
ram:00009d42  mov r15,r14
ram:00009d44  zxb r14
ram:00009d46  st.b r14,0x3[sp]
ram:00009d4a  movea 0x30,r0,r6
ram:00009d4e  movea 0x3,sp,r7
ram:00009d52  mov 0x1,r8
ram:00009d54  jarl 0x0003a638,lp
ram:00009d58  mov r29,r10
ram:00009d5a  cmp 0x1,r10
ram:00009d5c  be 0x00009d6c
ram:00009d5e  cmp 0x6,r10
ram:00009d60  bc 0x00009d9a
ram:00009d62  be 0x00009d9a
ram:00009d64  cmp 0x8,r10
ram:00009d66  bc 0x00009d7c
ram:00009d68  be 0x00009d8c
ram:00009d6a  br 0x00009d9a
ram:00009d6c  LAB_ram_00009d6c: movhi 0x104,r0,r1
ram:00009d70  clr1 0x1,0x4dfc[r1]
ram:00009d74  mov 0x0,r6
ram:00009d76  jarl 0x00019cd8,lp
ram:00009d7a  br 0x00009d9a
ram:00009d7c  LAB_ram_00009d7c: movhi 0x104,r0,r1
ram:00009d80  clr1 0x1,0x4e04[r1]
ram:00009d84  mov 0x0,r6
ram:00009d86  jarl 0x00019c3e,lp
ram:00009d8a  br 0x00009d9a
ram:00009d8c  LAB_ram_00009d8c: movhi 0x104,r0,r1
ram:00009d90  clr1 0x1,0x4e0c[r1]
ram:00009d94  mov 0x0,r6
ram:00009d96  jarl 0x00019ba4,lp
ram:00009d9a  LAB_ram_00009d9a: add 0x1,r29
ram:00009d9c  zxh r29
ram:00009d9e  mov r29,r13
ram:00009da0  addi -0x10,r13,r0
ram:00009da4  bnc 0x00009d22
ram:00009da6  movhi 0x100,r0,r1
ram:00009daa  st.h r28,0x6[r1]
ram:00009dae  LAB_ram_00009dae: ld.w 0x10[sp],lp
ram:00009db2  ld.w 0x4[sp],r29
ram:00009db6  ld.w 0x8[sp],r28
ram:00009dba  ld.w 0xc[sp],r27
ram:00009dbe  addi 0x14,sp,sp
ram:00009dc2  jmp [lp]
*/
