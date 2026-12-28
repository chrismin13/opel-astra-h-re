// il_rx_start @ ram:0001040a  (910 bytes)

/* (channel) Receiving on: all timeouts reloaded, old change flags cleared */

void il_rx_start(int param_1)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  
  if (((&DAT_ram_010d54ca)[param_1] & 8) == 0) {
    for (uVar2 = (uint)*(ushort *)((int)&PTR_DAT_ram_00110000_ram_000bca88 + param_1 * 2);
        uVar2 < *(ushort *)((int)&PTR_DAT_ram_00110000_ram_000bca88 + (param_1 + 1) * 2);
        uVar2 = uVar2 + 1) {
    }
    for (uVar2 = (uint)*(ushort *)(&DAT_ram_000bcac0 + param_1 * 2);
        uVar2 < *(ushort *)(&DAT_ram_000bcac0 + (param_1 + 1) * 2); uVar2 = uVar2 + 1) {
      *(undefined2 *)(&DAT_ram_010d5430 + uVar2 * 2) =
           *(undefined2 *)((int)&PTR_DAT_ram_015e00fa_ram_000bcc24 + uVar2 * 2);
    }
    bVar1 = (&DAT_ram_000bce75)[param_1];
    bits_clear_range_be(&vn_rx_active,(&DAT_ram_000bce74)[param_1],(int)(short)(bVar1 - 1));
    bits_clear_range_be(&vn_timeout_active,(&DAT_ram_000bce74)[param_1],(int)(short)(bVar1 - 1));
    iVar3 = (int)(short)(*(short *)((int)&PTR_DAT_ram_00110000_ram_000bca88 + (param_1 + 1) * 2) +
                        -1);
    bits_clear_range_le(&DAT_ram_010d54cc,
                        (int)*(short *)((int)&PTR_DAT_ram_00110000_ram_000bca88 + param_1 * 2),iVar3
                       );
    bits_clear_range_le(&DAT_ram_010d54d2,
                        (int)*(short *)((int)&PTR_DAT_ram_00110000_ram_000bca88 + param_1 * 2),iVar3
                       );
    il_clear_indication_flags(param_1);
    il_clear(&DAT_ram_010d554b + *(ushort *)(&DAT_ram_000bcab0 + param_1 * 2),
             *(short *)(&DAT_ram_000bcab0 + (param_1 + 1) * 2) -
             *(short *)(&DAT_ram_000bcab0 + param_1 * 2) & 0xff);
    il_clear(&DAT_ram_010d54d8 + *(ushort *)(&DAT_ram_000bcac8 + param_1 * 2),
             *(short *)(&DAT_ram_000bcac8 + (param_1 + 1) * 2) -
             *(short *)(&DAT_ram_000bcac8 + param_1 * 2) & 0xff);
    il_clear(&DAT_ram_010d54db + *(ushort *)(&DAT_ram_000bcaa0 + param_1 * 2),
             *(short *)(&DAT_ram_000bcaa0 + (param_1 + 1) * 2) -
             *(short *)(&DAT_ram_000bcaa0 + param_1 * 2) & 0xff);
    il_clear(&DAT_ram_010d54f2 + *(ushort *)(&DAT_ram_000bcaa8 + param_1 * 2),
             *(short *)(&DAT_ram_000bcaa8 + (param_1 + 1) * 2) -
             *(short *)(&DAT_ram_000bcaa8 + param_1 * 2) & 0xff);
    il_clear(&DAT_ram_010d5509 + *(ushort *)(&DAT_ram_000bcab8 + param_1 * 2),
             *(short *)(&DAT_ram_000bcab8 + (param_1 + 1) * 2) -
             *(short *)(&DAT_ram_000bcab8 + param_1 * 2) & 0xff);
    (&DAT_ram_010d54ca)[param_1] = (&DAT_ram_010d54ca)[param_1] & 0xfb | 8;
  }
  return;
}


/* ---- disassembly ----
ram:0001040a  add -0xc,sp
ram:0001040c  st.w lp,0x8[sp]
ram:00010410  st.w r28,0x4[sp]
ram:00010414  st.w r29,0x0[sp]
ram:00010418  mov r6,r29
ram:0001041a  mov 0x10d54ca,r16
ram:00010420  mov r29,r17
ram:00010422  add r16,r17
ram:00010424  ld.bu 0x0[r17],r14
ram:00010428  andi 0x8,r14,r15
ram:0001042c  cmp r0,r15
ram:0001042e  be 0x00010434
ram:00010430  jr 0x00010788
ram:00010434  LAB_ram_00010434: mov r29,r12
ram:00010436  shl 0x1,r12
ram:00010438  mov r12,r13
ram:0001043a  mov 0xbca88,r10
ram:00010440  mov r13,r11
ram:00010442  add r10,r11
ram:00010444  ld.hu 0x0[r11],r9
ram:00010448  br 0x0001044c
ram:0001044a  LAB_ram_0001044a: add 0x1,r9
ram:0001044c  LAB_ram_0001044c: addi 0x1,r29,r17
ram:00010450  mov r17,r15
ram:00010452  shl 0x1,r15
ram:00010454  mov r15,r16
ram:00010456  mov 0xbca88,r13
ram:0001045c  mov r16,r14
ram:0001045e  add r13,r14
ram:00010460  ld.hu 0x0[r14],r12
ram:00010464  cmp r12,r9
ram:00010466  bc 0x0001044a
ram:00010468  mov r29,r10
ram:0001046a  shl 0x1,r10
ram:0001046c  mov r10,r11
ram:0001046e  mov 0xbcac0,r16
ram:00010474  mov r11,r17
ram:00010476  add r16,r17
ram:00010478  ld.hu 0x0[r17],r9
ram:0001047c  br 0x000104a8
ram:0001047e  LAB_ram_0001047e: mov r9,r14
ram:00010480  shl 0x1,r14
ram:00010482  mov r14,r15
ram:00010484  mov 0x10d5430,r12
ram:0001048a  mov r15,r13
ram:0001048c  add r12,r13
ram:0001048e  mov r9,r10
ram:00010490  shl 0x1,r10
ram:00010492  mov r10,r11
ram:00010494  mov 0xbcc24,r16
ram:0001049a  mov r11,r17
ram:0001049c  add r16,r17
ram:0001049e  ld.hu 0x0[r17],r15
ram:000104a2  st.h r15,0x0[r13]
ram:000104a6  add 0x1,r9
ram:000104a8  LAB_ram_000104a8: addi 0x1,r29,r14
ram:000104ac  mov r14,r12
ram:000104ae  shl 0x1,r12
ram:000104b0  mov r12,r13
ram:000104b2  mov 0xbcac0,r10
ram:000104b8  mov r13,r11
ram:000104ba  add r10,r11
ram:000104bc  ld.hu 0x0[r11],r17
ram:000104c0  cmp r17,r9
ram:000104c2  bc 0x0001047e
ram:000104c4  addi 0x1,r29,r16
ram:000104c8  mov 0xbce74,r14
ram:000104ce  mov r16,r15
ram:000104d0  add r14,r15
ram:000104d2  ld.bu 0x0[r15],r13
ram:000104d6  addi -0x1,r13,r12
ram:000104da  mov r12,r11
ram:000104dc  sxh r11
ram:000104de  mov r11,r28
ram:000104e0  mov 0xbce74,r17
ram:000104e6  mov r29,r10
ram:000104e8  add r17,r10
ram:000104ea  ld.bu 0x0[r10],r16
ram:000104ee  mov r16,r15
ram:000104f0  mov r15,r7
ram:000104f2  mov r28,r14
ram:000104f4  mov r14,r8
ram:000104f6  mov 0x10d5544,r6
ram:000104fc  jarl 0x0000fd6e,lp
ram:00010500  mov 0xbce74,r12
ram:00010506  mov r29,r13
ram:00010508  add r12,r13
ram:0001050a  ld.bu 0x0[r13],r11
ram:0001050e  mov r11,r10
ram:00010510  mov r10,r7
ram:00010512  mov r28,r17
ram:00010514  mov r17,r8
ram:00010516  mov 0x10d5546,r6
ram:0001051c  jarl 0x0000fd6e,lp
ram:00010520  addi 0x1,r29,r16
ram:00010524  mov r16,r14
ram:00010526  shl 0x1,r14
ram:00010528  mov r14,r15
ram:0001052a  mov 0xbca88,r12
ram:00010530  mov r15,r13
ram:00010532  add r12,r13
ram:00010534  ld.hu 0x0[r13],r11
ram:00010538  addi -0x1,r11,r10
ram:0001053c  mov r10,r17
ram:0001053e  sxh r17
ram:00010540  mov r17,r28
ram:00010542  mov r29,r15
ram:00010544  shl 0x1,r15
ram:00010546  mov r15,r16
ram:00010548  mov 0xbca88,r13
ram:0001054e  mov r16,r14
ram:00010550  add r13,r14
ram:00010552  ld.h 0x0[r14],r12
ram:00010556  mov r12,r11
ram:00010558  mov r11,r7
ram:0001055a  mov r28,r10
ram:0001055c  mov r10,r8
ram:0001055e  mov 0x10d54cc,r6
ram:00010564  jarl 0x0000fccc,lp
ram:00010568  mov r29,r16
ram:0001056a  shl 0x1,r16
ram:0001056c  mov r16,r17
ram:0001056e  mov 0xbca88,r14
ram:00010574  mov r17,r15
ram:00010576  add r14,r15
ram:00010578  ld.h 0x0[r15],r13
ram:0001057c  mov r13,r12
ram:0001057e  mov r12,r7
ram:00010580  mov r28,r11
ram:00010582  mov r11,r8
ram:00010584  mov 0x10d54d2,r6
ram:0001058a  jarl 0x0000fccc,lp
ram:0001058e  mov r29,r6
ram:00010590  jarl 0x000176fa,lp
ram:00010594  mov r29,r17
ram:00010596  shl 0x1,r17
ram:00010598  mov r17,r10
ram:0001059a  mov 0xbcab0,r15
ram:000105a0  mov r10,r16
ram:000105a2  add r15,r16
ram:000105a4  ld.hu 0x0[r16],r13
ram:000105a8  mov 0x10d554b,r12
ram:000105ae  mov r13,r14
ram:000105b0  add r12,r14
ram:000105b2  mov r14,r6
ram:000105b4  addi 0x1,r29,r11
ram:000105b8  mov r11,r17
ram:000105ba  shl 0x1,r17
ram:000105bc  mov r17,r10
ram:000105be  mov 0xbcab0,r15
ram:000105c4  mov r10,r16
ram:000105c6  add r15,r16
ram:000105c8  ld.hu 0x0[r16],r14
ram:000105cc  mov r29,r12
ram:000105ce  shl 0x1,r12
ram:000105d0  mov r12,r13
ram:000105d2  mov 0xbcab0,r10
ram:000105d8  mov r13,r11
ram:000105da  add r10,r11
ram:000105dc  ld.hu 0x0[r11],r17
ram:000105e0  mov r14,r16
ram:000105e2  sub r17,r16
ram:000105e4  mov r16,r15
ram:000105e6  zxb r15
ram:000105e8  mov r15,r14
ram:000105ea  mov r14,r7
ram:000105ec  jarl 0x0000fe5c,lp
ram:000105f0  mov r29,r12
ram:000105f2  shl 0x1,r12
ram:000105f4  mov r12,r13
ram:000105f6  mov 0xbcac8,r10
ram:000105fc  mov r13,r11
ram:000105fe  add r10,r11
ram:00010600  ld.hu 0x0[r11],r16
ram:00010604  mov 0x10d54d8,r15
ram:0001060a  mov r16,r17
ram:0001060c  add r15,r17
ram:0001060e  mov r17,r6
ram:00010610  addi 0x1,r29,r14
ram:00010614  mov r14,r12
ram:00010616  shl 0x1,r12
ram:00010618  mov r12,r13
ram:0001061a  mov 0xbcac8,r10
ram:00010620  mov r13,r11
ram:00010622  add r10,r11
ram:00010624  ld.hu 0x0[r11],r17
ram:00010628  mov r29,r15
ram:0001062a  shl 0x1,r15
ram:0001062c  mov r15,r16
ram:0001062e  mov 0xbcac8,r13
ram:00010634  mov r16,r14
ram:00010636  add r13,r14
ram:00010638  ld.hu 0x0[r14],r12
ram:0001063c  mov r17,r11
ram:0001063e  sub r12,r11
ram:00010640  mov r11,r10
ram:00010642  zxb r10
ram:00010644  mov r10,r17
ram:00010646  mov r17,r7
ram:00010648  jarl 0x0000fe5c,lp
ram:0001064c  mov r29,r15
ram:0001064e  shl 0x1,r15
ram:00010650  mov r15,r16
ram:00010652  mov 0xbcaa0,r13
ram:00010658  mov r16,r14
ram:0001065a  add r13,r14
ram:0001065c  ld.hu 0x0[r14],r11
ram:00010660  mov 0x10d54db,r10
ram:00010666  mov r11,r12
ram:00010668  add r10,r12
ram:0001066a  mov r12,r6
ram:0001066c  addi 0x1,r29,r17
ram:00010670  mov r17,r15
ram:00010672  shl 0x1,r15
ram:00010674  mov r15,r16
ram:00010676  mov 0xbcaa0,r13
ram:0001067c  mov r16,r14
ram:0001067e  add r13,r14
ram:00010680  ld.hu 0x0[r14],r12
ram:00010684  mov r29,r10
ram:00010686  shl 0x1,r10
ram:00010688  mov r10,r11
ram:0001068a  mov 0xbcaa0,r16
ram:00010690  mov r11,r17
ram:00010692  add r16,r17
ram:00010694  ld.hu 0x0[r17],r15
ram:00010698  mov r12,r14
ram:0001069a  sub r15,r14
ram:0001069c  mov r14,r13
ram:0001069e  zxb r13
ram:000106a0  mov r13,r12
ram:000106a2  mov r12,r7
ram:000106a4  jarl 0x0000fe5c,lp
ram:000106a8  mov r29,r10
ram:000106aa  shl 0x1,r10
ram:000106ac  mov r10,r11
ram:000106ae  mov 0xbcaa8,r16
ram:000106b4  mov r11,r17
ram:000106b6  add r16,r17
ram:000106b8  ld.hu 0x0[r17],r14
ram:000106bc  mov 0x10d54f2,r13
ram:000106c2  mov r14,r15
ram:000106c4  add r13,r15
ram:000106c6  mov r15,r6
ram:000106c8  addi 0x1,r29,r12
ram:000106cc  mov r12,r10
ram:000106ce  shl 0x1,r10
ram:000106d0  mov r10,r11
ram:000106d2  mov 0xbcaa8,r16
ram:000106d8  mov r11,r17
ram:000106da  add r16,r17
ram:000106dc  ld.hu 0x0[r17],r15
ram:000106e0  mov r29,r13
ram:000106e2  shl 0x1,r13
ram:000106e4  mov r13,r14
ram:000106e6  mov 0xbcaa8,r11
ram:000106ec  mov r14,r12
ram:000106ee  add r11,r12
ram:000106f0  ld.hu 0x0[r12],r10
ram:000106f4  mov r15,r17
ram:000106f6  sub r10,r17
ram:000106f8  mov r17,r16
ram:000106fa  zxb r16
ram:000106fc  mov r16,r15
ram:000106fe  mov r15,r7
ram:00010700  jarl 0x0000fe5c,lp
ram:00010704  mov r29,r13
ram:00010706  shl 0x1,r13
ram:00010708  mov r13,r14
ram:0001070a  mov 0xbcab8,r11
ram:00010710  mov r14,r12
ram:00010712  add r11,r12
ram:00010714  ld.hu 0x0[r12],r17
ram:00010718  mov 0x10d5509,r16
ram:0001071e  mov r17,r10
ram:00010720  add r16,r10
ram:00010722  mov r10,r6
ram:00010724  addi 0x1,r29,r15
ram:00010728  mov r15,r13
ram:0001072a  shl 0x1,r13
ram:0001072c  mov r13,r14
ram:0001072e  mov 0xbcab8,r11
ram:00010734  mov r14,r12
ram:00010736  add r11,r12
ram:00010738  ld.hu 0x0[r12],r10
ram:0001073c  mov r29,r16
ram:0001073e  shl 0x1,r16
ram:00010740  mov r16,r17
ram:00010742  mov 0xbcab8,r14
ram:00010748  mov r17,r15
ram:0001074a  add r14,r15
ram:0001074c  ld.hu 0x0[r15],r13
ram:00010750  mov r10,r12
ram:00010752  sub r13,r12
ram:00010754  mov r12,r11
ram:00010756  zxb r11
ram:00010758  mov r11,r10
ram:0001075a  mov r10,r7
ram:0001075c  jarl 0x0000fe5c,lp
ram:00010760  mov 0x10d54ca,r16
ram:00010766  mov r29,r17
ram:00010768  add r16,r17
ram:0001076a  mov 0x10d54ca,r14
ram:00010770  mov r29,r15
ram:00010772  add r14,r15
ram:00010774  ld.bu 0x0[r15],r13
ram:00010778  andi 0xfb,r13,r12
ram:0001077c  ori 0x8,r12,r11
ram:00010780  mov r11,r10
ram:00010782  zxb r10
ram:00010784  st.b r10,0x0[r17]
ram:00010788  LAB_ram_00010788: ld.w 0x8[sp],lp
ram:0001078c  ld.w 0x0[sp],r29
ram:00010790  ld.w 0x4[sp],r28
ram:00010794  add 0xc,sp
ram:00010796  jmp [lp]
*/
