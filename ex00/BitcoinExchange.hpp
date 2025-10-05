/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   BitcoinExchange.hpp                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aymane <aymane@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/01 16:54:22 by aymane            #+#    #+#             */
/*   Updated: 2025/10/01 19:02:31 by aymane           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef BITCOINEXCHANGE_HPP
#define BITCOINEXCHANGE_HPP

#include <iostream>
#include <map>

class BitcoinExchange
{
    private :
        std::map<std::string, double> data;
    
    public :
    // C.O.F
        BitcoinExchange();
        BitcoinExchange(const BitcoinExchange& original);

    
};





#endif