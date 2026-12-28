// nm_on_config @ ram:00009d98  (212 bytes)

/* (config) For each node that vanished: message 0x30 with 0x40 + node; clears the stored system
   status bytes of node 1, 7 and 8 (0x691/0x697/0x698) */

void nm_on_config(short param_1)

{
  short sVar1;
  uint uVar2;
  uint uVar3;
  char cStack_11;
  
  sVar1 = DAT_ram_01080006;
  if (DAT_ram_01080006 != param_1) {
    uVar2 = nm_config_lost(param_1);
    uVar3 = 0;
    do {
      if (((uVar2 & 1 << (uVar3 & 0x1f)) != 0) && (uVar3 != 6)) {
        cStack_11 = (char)uVar3 + '@';
        cs_post_message(0x30,&cStack_11,1);
        if (uVar3 == 1) {
          DAT_ram_010d3fc8 = DAT_ram_010d3fc8 & 0xfd;
          raw_691_b6_7_set(0);
        }
        else if ((5 < uVar3) && (uVar3 != 6)) {
          if (uVar3 < 8) {
            DAT_ram_010d3fd0 = DAT_ram_010d3fd0 & 0xfd;
            raw_697_b6_7_set(0);
          }
          else if (uVar3 == 8) {
            DAT_ram_010d3fd8 = DAT_ram_010d3fd8 & 0xfd;
            raw_698_b6_7_set(0);
          }
        }
      }
      uVar3 = uVar3 + 1 & 0xffff;
      sVar1 = param_1;
    } while (uVar3 < 0x10);
  }
  DAT_ram_01080006 = sVar1;
  return;
}


/* ---- disassembly ----
ram:00009d98  addi -0x14,sp,sp
ram:00009d9c  st.w lp,0x10[sp]
ram:00009da0  st.w r27,0xc[sp]
ram:00009da4  st.w r28,0x8[sp]
ram:00009da8  st.w r29,0x4[sp]
ram:00009dac  mov r6,r28
ram:00009dae  zxh r28
ram:00009db0  movhi 0x108,r0,r17
ram:00009db4  ld.hu 0x6[r17],r17
ram:00009db8  mov r28,r16
ram:00009dba  cmp r16,r17
ram:00009dbc  be 0x00009e56
ram:00009dbe  mov r28,r15
ram:00009dc0  mov r15,r6
ram:00009dc2  jarl 0x00009d3a,lp
ram:00009dc6  mov r10,r27
ram:00009dc8  mov 0x0,r29
ram:00009dca  LAB_ram_00009dca: mov r29,r14
ram:00009dcc  mov 0x1,r12
ram:00009dce  mov r12,r13
ram:00009dd0  shl r14,r13
ram:00009dd4  mov r27,r11
ram:00009dd6  mov r11,r10
ram:00009dd8  and r13,r10
ram:00009dda  cmp r0,r10
ram:00009ddc  be 0x00009e42
ram:00009dde  mov r29,r17
ram:00009de0  cmp 0x6,r17
ram:00009de2  be 0x00009e42
ram:00009de4  mov r29,r16
ram:00009de6  addi 0x40,r16,r15
ram:00009dea  mov r15,r14
ram:00009dec  zxb r14
ram:00009dee  st.b r14,0x3[sp]
ram:00009df2  movea 0x30,r0,r6
ram:00009df6  movea 0x3,sp,r7
ram:00009dfa  mov 0x1,r8
ram:00009dfc  jarl 0x00039be2,lp
ram:00009e00  mov r29,r10
ram:00009e02  cmp 0x1,r10
ram:00009e04  be 0x00009e14
ram:00009e06  cmp 0x6,r10
ram:00009e08  bc 0x00009e42
ram:00009e0a  be 0x00009e42
ram:00009e0c  cmp 0x8,r10
ram:00009e0e  bc 0x00009e24
ram:00009e10  be 0x00009e34
ram:00009e12  br 0x00009e42
ram:00009e14  LAB_ram_00009e14: movhi 0x10d,r0,r1
ram:00009e18  clr1 0x1,0x3fc8[r1]
ram:00009e1c  mov 0x0,r6
ram:00009e1e  jarl 0x00019d80,lp
ram:00009e22  br 0x00009e42
ram:00009e24  LAB_ram_00009e24: movhi 0x10d,r0,r1
ram:00009e28  clr1 0x1,0x3fd0[r1]
ram:00009e2c  mov 0x0,r6
ram:00009e2e  jarl 0x00019ce6,lp
ram:00009e32  br 0x00009e42
ram:00009e34  LAB_ram_00009e34: movhi 0x10d,r0,r1
ram:00009e38  clr1 0x1,0x3fd8[r1]
ram:00009e3c  mov 0x0,r6
ram:00009e3e  jarl 0x00019c4c,lp
ram:00009e42  LAB_ram_00009e42: add 0x1,r29
ram:00009e44  zxh r29
ram:00009e46  mov r29,r13
ram:00009e48  addi -0x10,r13,r0
ram:00009e4c  bnc 0x00009dca
ram:00009e4e  movhi 0x108,r0,r1
ram:00009e52  st.h r28,0x6[r1]
ram:00009e56  LAB_ram_00009e56: ld.w 0x10[sp],lp
ram:00009e5a  ld.w 0x4[sp],r29
ram:00009e5e  ld.w 0x8[sp],r28
ram:00009e62  ld.w 0xc[sp],r27
ram:00009e66  addi 0x14,sp,sp
ram:00009e6a  jmp [lp]
*/
